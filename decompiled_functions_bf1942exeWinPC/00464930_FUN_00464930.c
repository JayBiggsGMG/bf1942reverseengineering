// Function: FUN_00464930
// Address: 00464930


void FUN_00464930(char param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  undefined4 uStack_4;
  
  piVar1 = (int *)(**(code **)(*DAT_009a9458 + 8))(DAT_009034a0);
  piVar2 = DAT_009a9458;
  if (piVar1 != (int *)0x0) {
    if ((DAT_009a9458 != (int *)0x0) && (DAT_0097624c == '\0')) {
      FUN_0040e2d0();
      (**(code **)(*piVar2 + 0x6c))(&stack0xfffffff0);
      DAT_0097624c = '\x01';
    }
    if (param_1 != '\0') {
      piVar2 = (int *)(**(code **)(*DAT_009a9458 + 8))(DAT_009034c8);
      (**(code **)(*piVar2 + 0x80))(uStack_4,0);
      return;
    }
    (**(code **)(*piVar1 + 0xc))(unaff_retaddr,0);
  }
  return;
}


