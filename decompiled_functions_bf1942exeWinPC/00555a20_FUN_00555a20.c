// Function: FUN_00555a20
// Address: 00555a20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __fastcall FUN_00555a20(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0050d720();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00555640(param_1);
    (**(code **)(*piVar2 + 0x28))(0x11400,0);
    return piVar2;
  }
  (**(code **)(_DAT_00000000 + 0x28))(0x11400,0);
  return (int *)0x0;
}


