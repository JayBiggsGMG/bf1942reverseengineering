/*
 * Program: Battlefield 1942
 * Function: ___destroy_global_chain
 * Entry: 007a40a4
 * Naming: semantic
 */


void ___destroy_global_chain(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  while (___global_destructor_chain != (undefined4 *)0x0) {
    puVar1 = ___global_destructor_chain + 1;
    puVar2 = ___global_destructor_chain + 2;
    ___global_destructor_chain = (undefined4 *)*___global_destructor_chain;
    (*(code *)*puVar1)(*puVar2,0xffffffffffffffff);
  }
  return;
}


