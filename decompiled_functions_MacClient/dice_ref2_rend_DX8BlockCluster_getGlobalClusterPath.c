/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::getGlobalClusterPath
 * Entry: 0024e3c4
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::getGlobalClusterPath() */

undefined4 * dice::ref2::rend::DX8BlockCluster::getGlobalClusterPath(void)

{
  if (DAT_009af7c8 == '\0') {
    DAT_009af7b0 = 0;
    DAT_009af7b4 = 0;
    DAT_009af7b8 = 0;
    ___register_global_object(&DAT_009af7b0,std::string::~string,&DAT_009af7bc);
    DAT_009af7c8 = '\x01';
  }
  return &DAT_009af7b0;
}


