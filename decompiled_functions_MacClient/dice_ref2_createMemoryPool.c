/*
 * Program: Battlefield 1942
 * Function: dice::ref2::createMemoryPool
 * Entry: 00396170
 * Naming: semantic
 */


/* dice::ref2::createMemoryPool(int, int, __bool8, unsigned int) */

int * dice::ref2::createMemoryPool
                (undefined8 param_1,undefined8 param_2,undefined1 param_3,ulonglong param_4)

{
  int *piVar1;
  
  if ((param_4 & 0xffffffff) == 0) {
    piVar1 = (int *)(**(code **)(*classManager + 0x24))(classManager,0x9c45,0);
  }
  else {
    piVar1 = (int *)(**(code **)(*classManager + 0x28))(classManager,param_4,0x9c45,0);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1,param_1,param_2,param_3);
  }
  return piVar1;
}


