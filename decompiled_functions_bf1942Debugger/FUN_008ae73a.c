/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae73a
 * Entry: 008ae73a
 * Naming: address-based
 */


void FUN_008ae73a(void)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  FUN_008ae65b((float)fVar1);
  return;
}


