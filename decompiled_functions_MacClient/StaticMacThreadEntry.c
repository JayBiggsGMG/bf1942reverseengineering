/*
 * Program: Battlefield 1942
 * Function: StaticMacThreadEntry
 * Entry: 00028880
 * Naming: semantic
 */


/* StaticMacThreadEntry(void*) */

undefined8 StaticMacThreadEntry(void *param_1)

{
  undefined8 uVar1;
  
  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = (**(code **)((int)param_1 + 0xc))(*(undefined4 *)((int)param_1 + 0x10));
  }
  return uVar1;
}


