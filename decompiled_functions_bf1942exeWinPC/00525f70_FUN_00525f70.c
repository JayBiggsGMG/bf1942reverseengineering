// Function: FUN_00525f70
// Address: 00525f70


void __thiscall
FUN_00525f70(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 4 + param_2 * 4) = param_3;
  uVar2 = 1 << ((byte)param_2 & 0x1f);
  iVar1 = (param_2 >> 5) * 4 + 0x198;
  *(uint *)(iVar1 + param_1) = *(uint *)(iVar1 + param_1) | uVar2;
  FUN_005094b0();
  *(undefined4 *)(param_1 + 0x1ac + param_2 * 4) = param_4;
  *(uint *)(iVar1 + param_1 + 0x1a8) = *(uint *)(iVar1 + param_1 + 0x1a8) | uVar2;
  FUN_005094b0();
  *(undefined4 *)(param_1 + 0x354 + param_2 * 4) = param_5;
  *(uint *)(iVar1 + param_1 + 0x350) = *(uint *)(iVar1 + param_1 + 0x350) | uVar2;
  FUN_005094b0();
  *(undefined4 *)(param_1 + 0x4fc + param_2 * 4) = param_6;
  *(uint *)(iVar1 + param_1 + 0x4f8) = *(uint *)(iVar1 + param_1 + 0x4f8) | uVar2;
  FUN_005094b0();
  return;
}


