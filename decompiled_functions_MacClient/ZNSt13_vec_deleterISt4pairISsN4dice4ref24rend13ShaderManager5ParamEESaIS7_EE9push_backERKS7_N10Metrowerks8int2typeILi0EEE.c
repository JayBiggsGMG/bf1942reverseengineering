/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterISt4pairISsN4dice4ref24rend13ShaderManager5ParamEESaIS7_EE9push_backERKS7_N10Metrowerks8int2typeILi0EEE
 * Entry: 0083f988
 * Naming: semantic
 */


void __ZNSt13__vec_deleterISt4pairISsN4dice4ref24rend13ShaderManager5ParamEESaIS7_EE9push_backERKS7_N10Metrowerks8int2typeILi0EEE
               (int *param_1,string *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  string *this;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 *local_80 [16];
  uint local_40;
  undefined1 **local_24;
  
  local_24 = local_80;
  local_80[0] = (undefined1 *)register0x0000000c;
  if ((uint)param_1[1] < (uint)param_1[2]) {
    this = (string *)(*param_1 + param_1[1] * 0x2c);
    if (this != (string *)0x0) {
      std::string::string(this,param_2);
      puVar1 = *(undefined4 **)(param_2 + 0xc);
      *(undefined4 **)(this + 0xc) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      puVar1 = *(undefined4 **)(param_2 + 0x10);
      *(undefined4 **)(this + 0x10) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      uVar2 = *(undefined4 *)(param_2 + 0x18);
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_2 + 0x14);
      uVar4 = *(undefined8 *)(param_2 + 0x1c);
      *(undefined4 *)(this + 0x18) = uVar2;
      uVar3 = *(undefined8 *)(param_2 + 0x24);
      *(undefined8 *)(this + 0x1c) = uVar4;
      *(undefined8 *)(this + 0x24) = uVar3;
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_40 = (uint)local_40._1_3_;
    __ZNSt13__vec_deleterISt4pairISsN4dice4ref24rend13ShaderManager5ParamEESaIS7_EE14append_reallocEmRKS7_N10Metrowerks8int2typeILi0EEE
              (param_1,1,param_2,local_40);
  }
  return;
}


