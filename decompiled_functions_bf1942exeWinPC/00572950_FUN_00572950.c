// Function: FUN_00572950
// Address: 00572950


void __fastcall FUN_00572950(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_FUN_008fd31c;
  if (piVar1 != (int *)param_1[4]) {
    do {
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)param_1[4]);
  }
  if (param_1[3] != 0) {
    FUN_0045bb60(param_1[3]);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_LAB_008fd2f4;
  return;
}


