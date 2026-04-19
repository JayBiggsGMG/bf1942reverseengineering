// Function: FUN_0080b569
// Address: 0080b569


void FUN_0080b569(void)

{
  int iVar1;
  
  iVar1 = FUN_0080a534();
  if (iVar1 == 0) {
    PTR_FUN_0095b4a0 = FUN_0080b214;
    PTR_LAB_0095b4a4 = FUN_0080b36b;
  }
  else {
    PTR_FUN_0095b4a0 = FUN_0080b453;
    PTR_LAB_0095b4a4 = FUN_0080b453;
  }
                    /* WARNING: Could not recover jumptable at 0x0080b59b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_0095b4a0)();
  return;
}


