/*
 * Program: BF1942_r.exe
 * Function: FUN_0065975e
 * Entry: 0065975e
 * Naming: address-based
 */


undefined4 FUN_0065975e(void)

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if ((char)in_ECX[10] == '\0') {
    cVar1 = (**(code **)(*in_ECX + 0x80))(0);
    if (cVar1 == '\0') {
      return 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0065977e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*in_ECX + 0xb4))();
  return uVar2;
}


