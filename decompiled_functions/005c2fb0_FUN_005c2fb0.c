// Function: FUN_005c2fb0
// Address: 005c2fb0


void FUN_005c2fb0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  
  if ((DAT_009a9460 != (int *)0x0) && (iVar1 = (**(code **)(*DAT_009a9460 + 0x1c))(), iVar1 != 0)) {
    piVar2 = (int *)(**(code **)(*DAT_009a9460 + 0x1c))();
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_009034bc);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))(unaff_retaddr,param_1);
      (**(code **)(*piVar2 + 0x28))(unaff_retaddr,param_1);
      (**(code **)(*piVar2 + 0x28))(unaff_retaddr,param_1);
    }
  }
  return;
}


