/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool12TestModifier11onMouseLeftENS1_13ObjectEditor219MouseButtonArgumentERNS1_14RandParametersERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
 * Entry: 001eeb00
 * Naming: semantic
 */


void __ZN4dice4ref24tool12TestModifier11onMouseLeftENS1_13ObjectEditor219MouseButtonArgumentERNS1_14RandParametersERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
               (int param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,int *param_6)

{
  undefined8 *puVar1;
  char cStack0000001c;
  undefined4 uStack00000020;
  IRenderView aIStack_a0 [16];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  BaseMatrix4<float> aBStack_50 [80];
  
  cStack0000001c = (char)((uint)param_2 >> 0x18);
  if (cStack0000001c != '\0') {
    _cStack0000001c = param_2;
    uStack00000020 = param_3;
    puVar1 = (undefined8 *)(**(code **)(*param_6 + 0x60))(param_6);
    local_90 = *puVar1;
    local_88 = puVar1[1];
    local_80 = puVar1[2];
    local_78 = puVar1[3];
    local_70 = puVar1[4];
    local_68 = puVar1[5];
    local_60 = puVar1[6];
    local_58 = puVar1[7];
    dice::ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_50,(BaseMatrix4 *)&local_90);
    dice::ref2::BaseMatrix4<float>::setInverse
              ((BaseMatrix4<float> *)&local_90,(BaseMatrix4 *)aBStack_50);
    dice::ref2::tool::get3DPos(*(float *)(param_1 + 4),*(float *)(param_1 + 8),aIStack_a0);
  }
  return;
}


