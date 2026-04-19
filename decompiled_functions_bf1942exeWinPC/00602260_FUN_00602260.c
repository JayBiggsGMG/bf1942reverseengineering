// Function: FUN_00602260
// Address: 00602260


void __thiscall FUN_00602260(int param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x5c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x60)) {
    if (((*(int *)(iVar1 + 0x24) != 0) && (*(int *)(iVar1 + 4) == param_2)) &&
       (FUN_006644a0(), DAT_009a99d8 != (int *)0x0)) {
      (**(code **)(*DAT_009a99d8 + 0x28))(iVar1 + 8);
    }
  }
  return;
}


