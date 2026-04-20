/*
 * Program: BF1942_r.exe
 * Function: FUN_008f76b2
 * Entry: 008f76b2
 * Naming: address-based
 */


uint FUN_008f76b2(void)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  undefined4 in_stack_00000010;
  
  if (*(int *)(in_ECX + 8) != 0) {
    in_EAX = FUN_009092ca(in_stack_00000010);
    if ((char)in_EAX != '\0') {
                    /* WARNING: Could not recover jumptable at 0x008f76d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x40))();
      return uVar1;
    }
  }
  return in_EAX & 0xffffff00;
}


