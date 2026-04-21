// Function: FUN_00671000
// Address: 00671000


undefined4 __thiscall FUN_00671000(int param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_ECX;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x50);
  uVar2 = 0;
  while ((iVar1 != 0 && (uVar2 < (uint)(*(int *)(param_1 + 0x54) - iVar1 >> 2)))) {
    uVar4 = FUN_00670b20(param_2);
    iVar3 = (int)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == *(int *)(*(int *)(extraout_ECX + 0x50) + iVar3 * 4)) {
      return 1;
    }
    param_1 = extraout_ECX;
    uVar2 = iVar3 + 1;
  }
  return 0;
}


