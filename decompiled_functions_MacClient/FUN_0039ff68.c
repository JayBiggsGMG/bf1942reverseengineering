/*
 * Program: Battlefield 1942
 * Function: FUN_0039ff68
 * Entry: 0039ff68
 * Naming: address-based
 */


undefined1 * FUN_0039ff68(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar2 = (undefined1 *)(param_1 + 0xa2);
    *puVar2 = DAT_00a5e304;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::Profiler::setEnable((Profiler *)&dice::ref2::consoleProfiler,uVar1);
    puVar2 = (undefined1 *)0x0;
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


