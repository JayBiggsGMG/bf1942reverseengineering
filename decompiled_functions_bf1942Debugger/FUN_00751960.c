/*
 * Program: BF1942_r.exe
 * Function: FUN_00751960
 * Entry: 00751960
 * Naming: address-based
 */


void FUN_00751960(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b89058;
  in_ECX[1] = &PTR_LAB_00b89044;
  in_ECX[2] = &PTR_LAB_00b89034;
  in_ECX[3] = &PTR_LAB_00b89024;
  in_ECX[4] = &PTR_LAB_00b88ffc;
  if ((undefined4 *)in_ECX[0x5d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x5d])(1);
  }
  (**(code **)(*DAT_00c54454 + 0x18))();
  FUN_00706c6b(in_ECX);
                    /* WARNING: Could not recover jumptable at 0x007519b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)in_ECX[6] + 4))();
  return;
}


