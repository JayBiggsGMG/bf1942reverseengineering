/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Mutex::trylock
 * Entry: 003a560c
 * Naming: semantic
 */


/* dice::ref2::Mutex::trylock(unsigned int) */

ulonglong dice::ref2::Mutex::trylock(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = _WaitForSingleObject(**(undefined4 **)param_1);
  return (ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25;
}


