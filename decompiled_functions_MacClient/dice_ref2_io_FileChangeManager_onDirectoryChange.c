/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::onDirectoryChange
 * Entry: 0028603c
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::onDirectoryChange(std::string const&, __bool8, unsigned int)
    */

void dice::ref2::io::FileChangeManager::onDirectoryChange(int param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  double dVar3;
  uint local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  
  if (*(uint *)(param_1 + 0x30) < 0xb) {
    dVar3 = (double)System::getExactTime();
    dVar3 = (double)(float)dVar3;
    for (iVar2 = *(int *)(param_1 + 0x2c);
        iVar2 != *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 0x10; iVar2 = iVar2 + 0x10) {
      cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(iVar2,param_2);
      if (cVar1 != '\0') {
        *(float *)(iVar2 + 0xc) = (float)dVar3;
        return;
      }
    }
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    std::string::assign((string *)&local_38,(string *)param_2);
    local_2c = (float)dVar3;
    local_40 = (uint)local_40._1_3_;
    std::
    __vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
    ::push_back(param_1 + 0x2c,&local_38,local_40);
    std::string::~string((string *)&local_38);
  }
  return;
}


