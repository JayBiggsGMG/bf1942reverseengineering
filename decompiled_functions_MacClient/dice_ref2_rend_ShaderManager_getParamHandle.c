/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::getParamHandle
 * Entry: 00231460
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::getParamHandle(std::string const&) */

longlong __thiscall
dice::ref2::rend::ShaderManager::getParamHandle(ShaderManager *this,string *param_1)

{
  uint uVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint local_70;
  int *local_68;
  int *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  string asStack_48 [12];
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined8 local_2c;
  undefined8 local_24;
  
  lVar3 = 0;
  uVar4 = (ulonglong)*(uint *)(this + 0x14);
  while( true ) {
    if ((uVar4 & 0xffffffff) ==
        (ulonglong)(uint)(*(int *)(this + 0x14) + *(int *)(this + 0x18) * 0x2c)) {
      Param::Param((Param *)&local_68);
      std::string::string(asStack_48,param_1);
      local_3c = local_68;
      if (local_68 != (int *)0x0) {
        (**(code **)*local_68)();
      }
      local_38 = local_64;
      if (local_64 != (int *)0x0) {
        (**(code **)*local_64)();
      }
      local_34 = local_60;
      local_30 = local_5c;
      local_2c = local_58;
      local_24 = local_50;
      local_70 = (uint)local_70._1_3_;
      __ZNSt13__vec_deleterISt4pairISsN4dice4ref24rend13ShaderManager5ParamEESaIS7_EE9push_backERKS7_N10Metrowerks8int2typeILi0EEE
                ((longlong)(int)this + 0x14,asStack_48,local_70);
      if (local_38 != (int *)0x0) {
        (**(code **)(*local_38 + 4))();
      }
      if (local_3c != (int *)0x0) {
        (**(code **)(*local_3c + 4))();
      }
      std::string::~string(asStack_48);
      uVar1 = *(uint *)(this + 0x18);
      if (local_64 != (int *)0x0) {
        (**(code **)(*local_64 + 4))();
      }
      if (local_68 != (int *)0x0) {
        (**(code **)(*local_68 + 4))();
      }
      return (ulonglong)uVar1 - 1;
    }
    cVar2 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(uVar4,param_1);
    if (cVar2 != '\0') break;
    uVar4 = uVar4 + 0x2c;
    lVar3 = lVar3 + 1;
  }
  return lVar3;
}


