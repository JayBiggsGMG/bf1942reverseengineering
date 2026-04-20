/*
 * Program: BF1942_r.exe
 * Function: FUN_0090982d
 * Entry: 0090982d
 * Naming: address-based
 */


undefined4 FUN_0090982d(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == in_ECX) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x18))();
    FUN_009005d4();
    uVar1 = 1;
  }
  else {
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00909855. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x54))();
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


