/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Mutex::unlock
 * Entry: 003a55e4
 * Naming: semantic
 */


/* dice::ref2::Mutex::unlock() */

void __thiscall dice::ref2::Mutex::unlock(Mutex *this)

{
  _ReleaseMutex(**(undefined4 **)this);
  return;
}


