// Function: FUN_005d0990
// Address: 005d0990


int * FUN_005d0990(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_009a9460 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_009a9460 + 0x1c))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*DAT_009a9460 + 0x1c))();
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_009034cc);
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 0xc))();
        if (iVar1 == DAT_0090354c) {
          return piVar2;
        }
      }
    }
  }
  return (int *)0x0;
}


