/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfoManager::getWorkingFolderAndFile
 * Entry: 000721e8
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfoManager::getWorkingFolderAndFile(std::string const&) const */

NetworkableInfoManager * __thiscall
dice::ref2::world::NetworkableInfoManager::getWorkingFolderAndFile
          (NetworkableInfoManager *this,string *param_1)

{
  int *piVar1;
  undefined4 local_20;
  NetworkableInfoManager *local_1c [7];
  
  if (DAT_00983ab8 == '\0') {
    DAT_00983aa0 = 0;
    DAT_00983aa4 = 0;
    DAT_00983aa8 = 0;
    ___register_global_object(&DAT_00983aa0,std::string::~string,&DAT_00983aac);
    DAT_00983ab8 = '\x01';
  }
  piVar1 = (int *)(**(code **)(*(int *)this + 0xc))(this,param_1);
  if (piVar1 == (int *)0x0) {
    local_1c[0] = (NetworkableInfoManager *)&DAT_00983aa0;
  }
  else {
    local_20 = (**(code **)(*piVar1 + 0x14))();
    __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
              (local_1c,this + 0x28,&local_20);
    if (local_1c[0] == this + 0x2c) {
      local_1c[0] = (NetworkableInfoManager *)&DAT_00983aa0;
    }
    else {
      local_1c[0] = local_1c[0] + 0x10;
    }
  }
  return local_1c[0];
}


