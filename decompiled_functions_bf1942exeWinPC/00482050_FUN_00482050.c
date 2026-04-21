// Function: FUN_00482050
// Address: 00482050


byte __thiscall FUN_00482050(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x54) == 0) {
    iVar1 = FUN_00481ff0(param_2);
    if (iVar1 == -1) {
      return 0;
    }
    if (iVar1 == param_2) {
      return 1;
    }
  }
  iVar1 = FUN_00482680(param_2 - iVar1);
  return -(iVar1 != 0) & 2;
}


