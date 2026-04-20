/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Mutex::~Mutex
 * Entry: 003a5578
 * Naming: semantic
 */


/* dice::ref2::Mutex::~Mutex() */

void __thiscall dice::ref2::Mutex::~Mutex(Mutex *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (puVar1 != (undefined4 *)0x0) {
    _CloseHandle(*puVar1);
    operator_delete(puVar1);
  }
  return;
}


