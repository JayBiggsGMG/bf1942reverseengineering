/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::addPath
 * Entry: 00286334
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::addPath(std::string const&) */

undefined8 __thiscall
dice::ref2::io::FileChangeManager::addPath(FileChangeManager *this,string *param_1)

{
  longlong lVar1;
  int *piVar3;
  undefined8 uVar2;
  char cVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint local_20;
  
  lVar1 = (longlong)(int)this;
  uVar6 = (ulonglong)*(uint *)(this + 0x1c);
  while( true ) {
    if ((uVar6 & 0xffffffff) ==
        (ulonglong)(uint)(*(int *)(this + 0x1c) + *(int *)(this + 0x20) * 0xc)) {
      piVar3 = (int *)(**(code **)(*fileManager + 0x3c))();
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0x472579fe);
      if (piVar3 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        lVar5 = lVar1;
        if (this != (FileChangeManager *)0x0) {
          lVar5 = lVar1 + 4;
        }
        cVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,lVar5,param_1,0,0x10);
        if (cVar4 == '\0') {
          uVar2 = 0;
        }
        else {
          local_20 = (uint)local_20._1_3_;
          std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                    (lVar1 + 0x1c,param_1,local_20);
          uVar2 = 1;
        }
      }
      return uVar2;
    }
    cVar4 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(uVar6,param_1);
    if (cVar4 != '\0') break;
    uVar6 = uVar6 + 0xc;
  }
  return 1;
}


