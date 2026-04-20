/*
 * Program: BF1942_r.exe
 * Function: FUN_0090e907
 * Entry: 0090e907
 * Naming: address-based
 */


undefined4 FUN_0090e907(void)

{
  char cVar1;
  
  cVar1 = FUN_0090ce7b();
  if (((cVar1 == '\0') && (cVar1 = FUN_0090dbb4(), cVar1 != '\0')) &&
     (cVar1 = FUN_0090e688(), cVar1 == '\0')) {
    cVar1 = FUN_0090d590();
    if (cVar1 != '\0') {
      return 0;
    }
    cVar1 = FUN_0090df9e();
    if (cVar1 == '\0') {
      cVar1 = FUN_0090ce1e();
      if (cVar1 == '\0') {
        return 0;
      }
      DAT_00d3adc8 = FUN_00914d20();
      (**(code **)(*DAT_00d3adcc + 4))(DAT_00d3adc8);
    }
  }
  return 1;
}


