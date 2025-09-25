#include <iostream>

#include "ecc/ecc.h"
#include "public.h"


using namespace std;

bool InitAll(std::string const& data_dir) {
  InitEcc();

  std::string const kFileName = BIG_MODE ? "pds_pub_big.bin" : "pds_pub.bin";
  // pc::Base::SetGSize(68);
  auto ecc_pds_file = data_dir + "/" + kFileName;
  if (!pc::OpenOrCreatePdsPub(ecc_pds_file)) {
    std::cerr << "Open or create pds pub file " << ecc_pds_file << " failed\n";
    return false;
  }

  return true;
}



int main(int argc, char *argv[]){
    InitAll(".");

    bool ret = true;
    
    return ret;
}
