// Function: FUN_007cf870
// Address: 007cf870


undefined4 __fastcall FUN_007cf870(int param_1)

{
  int iVar1;
  int iVar2;
  undefined3 uVar3;
  
  iVar1 = *(int *)(param_1 + 8) + 1;
  *(int *)(param_1 + 8) = iVar1;
  iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10);
  uVar3 = (undefined3)((uint)iVar2 >> 8);
  if (iVar2 < iVar1) {
    *(int *)(param_1 + 8) = iVar2;
    return CONCAT31(uVar3,1);
  }
  *(int *)(param_1 + 8) = iVar1;
  return CONCAT31(uVar3,1);
}


