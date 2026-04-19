// Function: FUN_00467830
// Address: 00467830


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00467830(int param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == _DAT_008c41ac) {
    *(undefined4 *)(param_1 + 0x184) = 0xbf266666;
    *(undefined4 *)(param_1 + 0x188) = 0xbea8f5c3;
    *(undefined4 *)(param_1 + 0x18c) = 0x3eb33333;
    *(undefined4 *)(param_1 + 400) = 0x3f28f5c3;
    uVar2 = 0xbe9eb852;
    uVar1 = 0x3e9eb852;
  }
  else if (param_2 == _DAT_008c53c8) {
    uVar2 = 0xbe0f5c29;
    uVar1 = 0x3e0f5c29;
    *(undefined4 *)(param_1 + 0x184) = 0xbf59999a;
    *(undefined4 *)(param_1 + 0x188) = 0xbe0f5c29;
    *(undefined4 *)(param_1 + 0x18c) = 0x3e0f5c29;
    *(undefined4 *)(param_1 + 400) = 0x3f5c28f6;
  }
  else {
    if (param_2 != _DAT_008d5a38) goto LAB_00467910;
    *(undefined4 *)(param_1 + 0x184) = 0xbf68f5c3;
    *(undefined4 *)(param_1 + 0x188) = 0xbd8f5c29;
    *(undefined4 *)(param_1 + 0x18c) = 0x3d8f5c29;
    *(undefined4 *)(param_1 + 400) = 0x3f6e147b;
    uVar2 = 0xbd75c28f;
    uVar1 = 0x3d75c28f;
  }
  *(undefined4 *)(param_1 + 0x194) = uVar2;
  *(undefined4 *)(param_1 + 0x198) = uVar1;
  *(undefined4 *)(param_1 + 0x19c) = uVar2;
  *(undefined4 *)(param_1 + 0x1a0) = uVar1;
LAB_00467910:
  *(float *)(param_1 + 0x48) = param_2 + _DAT_008c4220;
  return;
}


