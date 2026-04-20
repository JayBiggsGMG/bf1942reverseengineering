/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00425ad4
 * Entry: 0040a862
 * Naming: address-based
 */


void thunk_FUN_00425ad4(void)

{
  int iVar1;
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0x45) != '\0') {
    thunk_FUN_00424bed();
  }
  if (*(char *)((int)in_ECX + 0x46) != '\0') {
    thunk_FUN_004252b4();
  }
  if (*in_ECX == 0) {
    return;
  }
  if ((char)in_ECX[0x11] != '\0') {
    do {
      in_ECX[5] = in_ECX[0xf];
      in_ECX[2] = 0;
      in_ECX[1] = in_ECX[0x10];
      in_ECX[4] = in_ECX[0x10];
      iVar1 = FUN_004bf8c4();
      if ((iVar1 == -2) || (iVar1 == -5)) break;
      (**(code **)(*(int *)*in_ECX + 0x10))(in_ECX[0x10],in_ECX[0xf] - in_ECX[5]);
    } while (iVar1 != 1);
    FUN_004bfaf1();
  }
                    /* WARNING: Could not recover jumptable at 0x00425b4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*in_ECX + 4))();
  return;
}


