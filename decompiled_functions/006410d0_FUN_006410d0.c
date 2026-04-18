// Function: FUN_006410d0
// Address: 006410d0


undefined4 __thiscall
FUN_006410d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_2;
  uVar3 = FUN_00640f20();
  *(int *)(param_1 + 0x1c) = (int)uVar3;
  iVar1 = (int)uVar3 * (int)((ulonglong)uVar3 >> 0x20);
  *(int *)(param_1 + 0x18) = iVar1;
  uVar2 = FUN_0045baf0(iVar1);
  *(undefined4 *)(param_1 + 8) = uVar2;
  return 1;
}


