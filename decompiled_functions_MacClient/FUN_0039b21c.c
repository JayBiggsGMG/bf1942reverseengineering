/*
 * Program: Battlefield 1942
 * Function: FUN_0039b21c
 * Entry: 0039b21c
 * Naming: address-based
 */


undefined8 FUN_0039b21c(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 2) {
    uVar2 = **(undefined4 **)(param_1 + 0x20);
    uVar1 = **(undefined1 **)(param_1 + 0x24);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::MemoryAllocator::setTraceAllocations(uVar2,uVar1);
  }
  return 0;
}


