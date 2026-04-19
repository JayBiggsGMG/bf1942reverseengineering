// Function: FUN_006454d0
// Address: 006454d0


undefined4 __thiscall
FUN_006454d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_6;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  *(undefined4 *)(param_1 + 0x28) = param_5;
  iVar1 = FUN_00623e40();
  iVar1 = ((uint)(iVar1 * *(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x1c) *
                 *(int *)(param_1 + 0x20)) >> 3) <<
          ((char)*(undefined4 *)(param_1 + 0x28) - 1U & 0x1f);
  *(int *)(param_1 + 0x2c) = iVar1;
  uVar2 = FUN_0045baf0(iVar1);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  return 1;
}


