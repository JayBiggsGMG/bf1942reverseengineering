/*
 * Program: BF1942_r.exe
 * Function: FUN_00970e42
 * Entry: 00970e42
 * Naming: address-based
 */


void FUN_00970e42(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x20),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}


