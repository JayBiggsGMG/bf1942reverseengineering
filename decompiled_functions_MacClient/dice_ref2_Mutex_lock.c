/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Mutex::lock
 * Entry: 003a55b8
 * Naming: semantic
 */


/* dice::ref2::Mutex::lock() */

void __thiscall dice::ref2::Mutex::lock(Mutex *this)

{
  _WaitForSingleObject(**(undefined4 **)this,0xffffffffffffffff);
  return;
}


