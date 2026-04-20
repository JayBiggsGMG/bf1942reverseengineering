/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Thread::Thread
 * Entry: 003a566c
 * Naming: semantic
 */


/* dice::ref2::Thread::Thread() */

void __thiscall dice::ref2::Thread::Thread(Thread *this)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR__Thread_00927090;
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  *(undefined4 **)(this + 4) = puVar1;
  return;
}


