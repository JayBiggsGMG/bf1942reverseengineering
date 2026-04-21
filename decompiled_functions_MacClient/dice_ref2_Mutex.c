/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Mutex::Mutex
 * Entry: 003a5520
 * Naming: semantic
 */


/* dice::ref2::Mutex::Mutex() */

void __thiscall dice::ref2::Mutex::Mutex(Mutex *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = operator_new(4);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = _CreateMutexA(0,0,0);
    *puVar1 = uVar2;
  }
  *(undefined4 **)this = puVar1;
  return;
}


