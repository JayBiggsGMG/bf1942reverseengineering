/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterISt4pairISsN4dice4ref24rend13ShaderManager5ParamEESaIS7_EE14append_reallocEmRKS7_N10Metrowerks8int2typeILi0EEE
 * Entry: 00840060
 * Naming: semantic
 */


void __ZNSt13__vec_deleterISt4pairISsN4dice4ref24rend13ShaderManager5ParamEESaIS7_EE14append_reallocEmRKS7_N10Metrowerks8int2typeILi0EEE
               (uint *param_1,int param_2,string *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  string *psVar6;
  string *this;
  string *psVar7;
  string *psVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 *local_a0 [16];
  void *local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined1 **local_3c;
  undefined1 **local_24;
  
  local_a0[0] = (undefined1 *)register0x0000000c;
  uVar5 = __ZNSt13__vec_deleterISt4pairISsN4dice4ref24rend13ShaderManager5ParamEESaIS7_EE7grow_byEm
                    ();
  local_60 = (void *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_60 = operator_new(uVar5 * 0x2c);
  local_54 = param_1[1];
  psVar6 = (string *)((int)local_60 + local_54 * 0x2c);
  local_58 = uVar5;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (psVar6 != (string *)0x0) {
      local_3c = local_a0;
      std::string::string(psVar6,param_3);
      puVar2 = *(undefined4 **)(param_3 + 0xc);
      *(undefined4 **)(psVar6 + 0xc) = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      puVar2 = *(undefined4 **)(param_3 + 0x10);
      *(undefined4 **)(psVar6 + 0x10) = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      uVar1 = *(undefined4 *)(param_3 + 0x18);
      *(undefined4 *)(psVar6 + 0x14) = *(undefined4 *)(param_3 + 0x14);
      uVar10 = *(undefined8 *)(param_3 + 0x1c);
      *(undefined4 *)(psVar6 + 0x18) = uVar1;
      uVar9 = *(undefined8 *)(param_3 + 0x24);
      *(undefined8 *)(psVar6 + 0x1c) = uVar10;
      *(undefined8 *)(psVar6 + 0x24) = uVar9;
    }
    psVar6 = psVar6 + 0x2c;
    local_5c = local_5c + 1;
  }
  psVar6 = (string *)*param_1;
  psVar8 = psVar6 + param_1[1] * 0x2c;
  psVar7 = (string *)((int)local_60 + param_1[1] * 0x2c);
  while( true ) {
    if (psVar8 <= psVar6) break;
    this = psVar7 + -0x2c;
    if (this != (string *)0x0) {
      local_24 = local_a0;
      std::string::string(this,psVar8 + -0x2c);
      puVar2 = *(undefined4 **)(psVar8 + -0x20);
      *(undefined4 **)(psVar7 + -0x20) = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      puVar2 = *(undefined4 **)(psVar8 + -0x1c);
      *(undefined4 **)(psVar7 + -0x1c) = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
      *(undefined4 *)(psVar7 + -0x18) = *(undefined4 *)(psVar8 + -0x18);
      *(undefined4 *)(psVar7 + -0x14) = *(undefined4 *)(psVar8 + -0x14);
      uVar9 = *(undefined8 *)(psVar8 + -8);
      *(undefined8 *)(psVar7 + -0x10) = *(undefined8 *)(psVar8 + -0x10);
      *(undefined8 *)(psVar7 + -8) = uVar9;
    }
    local_54 = local_54 - 1;
    local_5c = local_5c + 1;
    psVar8 = psVar8 + -0x2c;
    psVar7 = this;
  }
  uVar5 = param_1[2];
  param_1[2] = local_58;
  pvVar3 = (void *)*param_1;
  *param_1 = (uint)local_60;
  uVar4 = param_1[1];
  param_1[1] = local_5c;
  local_60 = pvVar3;
  local_5c = uVar4;
  local_58 = uVar5;
  __ZNSt20__vec_deleter_helperISt4pairISsN4dice4ref24rend13ShaderManager5ParamEESaIS7_EED1Ev
            (&local_60);
  return;
}


