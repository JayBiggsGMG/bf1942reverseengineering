// Function: FUN_0050bc70
// Address: 0050bc70


int __fastcall FUN_0050bc70(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
    if ((piVar1 != (int *)0x0) && (piVar1[0x14] != 0)) {
      iVar2 = (**(code **)(*piVar1 + 0x70))();
      return iVar2 + 0x20;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x3c))();
  return iVar2 + 0x20;
}


