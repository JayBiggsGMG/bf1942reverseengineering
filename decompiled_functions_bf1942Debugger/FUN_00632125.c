/*
 * Program: BF1942_r.exe
 * Function: FUN_00632125
 * Entry: 00632125
 * Naming: address-based
 */


void FUN_00632125(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b69120;
  in_ECX[1] = &PTR_LAB_00b69108;
  in_ECX[2] = &PTR_LAB_00b690f8;
  in_ECX[3] = &PTR_LAB_00b690d0;
  in_ECX[4] = &PTR_LAB_00b690b4;
  in_ECX[5] = &PTR_LAB_00b690a4;
  in_ECX[6] = &PTR_LAB_00b69090;
  in_ECX[7] = &PTR_LAB_00b69078;
  in_ECX[8] = &PTR_LAB_00b69068;
  if ((int *)in_ECX[0x50] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0063216f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[0x50] + 4))();
    return;
  }
  return;
}


