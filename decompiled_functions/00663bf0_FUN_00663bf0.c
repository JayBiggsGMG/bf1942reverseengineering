// Function: FUN_00663bf0
// Address: 00663bf0


int __fastcall FUN_00663bf0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 0x44);
    iVar3 = FUN_007b66c0();
    if (iVar2 <= iVar3) {
      return iVar2;
    }
  }
  return iVar3;
}


