/*
 * Program: BF1942_r.exe
 * Function: FUN_005c5204
 * Entry: 005c5204
 * Naming: address-based
 */


void FUN_005c5204(void)

{
  uint uVar1;
  int *piVar2;
  int *in_ECX;
  
  uVar1 = (**(code **)(*in_ECX + 0x20))();
  if ((uVar1 & 0x20) == 0) {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x2c))();
    (**(code **)(*piVar2 + 0x10))();
                    /* WARNING: Could not recover jumptable at 0x005c5225. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x14))();
    return;
  }
  return;
}


