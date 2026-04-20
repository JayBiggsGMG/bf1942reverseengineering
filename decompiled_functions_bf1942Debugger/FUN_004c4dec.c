/*
 * Program: BF1942_r.exe
 * Function: FUN_004c4dec
 * Entry: 004c4dec
 * Naming: address-based
 */


void FUN_004c4dec(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *in_EAX;
  void *unaff_ESI;
  
  if (*(code **)((int)unaff_ESI + 4) != (code *)0x0) {
    (**(code **)((int)unaff_ESI + 4))(param_1,param_2,param_3,param_4);
  }
  if (0 < param_3) {
    param_4 = param_4 - (int)in_EAX;
    do {
      free(*(void **)(param_4 + (int)in_EAX));
      free((void *)*in_EAX);
      in_EAX = in_EAX + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  free(unaff_ESI);
  return;
}


