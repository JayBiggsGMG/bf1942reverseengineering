/*
 * Program: Battlefield 1942
 * Function: FUN_00205268
 * Entry: 00205268
 * Naming: address-based
 */


undefined4 * FUN_00205268(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar1 = (undefined4 *)(param_1 + 0xa4);
    *puVar1 = dice::ref2::tool::ObjectTemplateAdm::mActiveLayerId;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


