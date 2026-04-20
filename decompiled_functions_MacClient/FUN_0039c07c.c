/*
 * Program: Battlefield 1942
 * Function: FUN_0039c07c
 * Entry: 0039c07c
 * Naming: address-based
 */


Profiler * FUN_0039c07c(int param_1)

{
  undefined1 uVar1;
  Profiler *pPVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    pPVar2 = (Profiler *)(param_1 + 0xa2);
    *pPVar2 = dice::ref2::profiler[0x14c8];
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::Profiler::setEnable(dice::ref2::profiler,uVar1);
    pPVar2 = (Profiler *)0x0;
  }
  else {
    pPVar2 = (Profiler *)0x0;
  }
  return pPVar2;
}


