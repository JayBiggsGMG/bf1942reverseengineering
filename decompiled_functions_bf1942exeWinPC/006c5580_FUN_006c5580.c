// Function: FUN_006c5580
// Address: 006c5580


void FUN_006c5580(void)

{
  int *piVar1;
  
  if (DAT_009a2388 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_009a2388 + 0x10))(1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x30))(1,0);
    }
    if (DAT_009a2388 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*DAT_009a2388 + 0x10))(1);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x38))(0,0x3f800000);
      }
      if (DAT_009a2388 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*DAT_009a2388 + 0x10))(1);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x38))(1,0x3f800000);
        }
      }
    }
  }
  return;
}


