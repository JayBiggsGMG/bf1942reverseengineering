/*
 * Program: BF1942_r.exe
 * Function: FUN_0076b2b6
 * Entry: 0076b2b6
 * Naming: address-based
 */


uint FUN_0076b2b6(void)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = FUN_0076aef9();
  if ((char)uVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0076b2c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*in_ECX + 0x24))();
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}


