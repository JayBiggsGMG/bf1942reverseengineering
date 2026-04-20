/*
 * Program: BF1942_r.exe
 * Function: FUN_009129a1
 * Entry: 009129a1
 * Naming: address-based
 */


void FUN_009129a1(void)

{
  int *piVar1;
  
  if (((DAT_00d3b064 != 0) && ((int)DAT_00d3b068 - DAT_00d3b064 >> 2 != 0)) &&
     (piVar1 = (int *)(DAT_00d3b064 + 4), piVar1 != DAT_00d3b068)) {
    do {
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != DAT_00d3b068);
  }
  FUN_00911b67();
  FUN_009127e2();
  FUN_00912806();
  FUN_00910aae();
  return;
}


