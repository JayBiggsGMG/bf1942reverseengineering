/*
 * Program: BF1942_r.exe
 * Function: FUN_00928d9f
 * Entry: 00928d9f
 * Naming: address-based
 */


int FUN_00928d9f(void)

{
  int unaff_EBP;
  int iVar1;
  
  FUN_00922500();
  FUN_0092c806();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00932818();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  if ((*(int *)(unaff_EBP + 8) == 0) || (*(int *)(unaff_EBP + 0x10) == 0)) {
    iVar1 = -0x7789f794;
  }
  else {
    iVar1 = FUN_00932c51(unaff_EBP + -0xb0,*(undefined4 *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x14),*(undefined4 *)(unaff_EBP + 0x18),0,1);
    if (((-1 < iVar1) && (iVar1 = FUN_0092c894(unaff_EBP + -0xb0), -1 < iVar1)) &&
       (iVar1 = FUN_0092e91f(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                             *(undefined4 *)(unaff_EBP + 0x1c)), -1 < iVar1)) {
      iVar1 = 0;
    }
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00932c4c();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0092c81f();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar1;
}


