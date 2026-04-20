/*
 * Program: Battlefield 1942
 * Function: dice::bf::WaitServer::close
 * Entry: 0040eb84
 * Naming: semantic
 */


/* dice::bf::WaitServer::close() */

void __thiscall dice::bf::WaitServer::close(WaitServer *this)

{
  *(undefined4 *)(this + 0x14) = 3;
  if (*(undefined4 **)this != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)this)();
    operator_delete(*(void **)this);
    *(undefined4 *)this = 0;
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
    *(undefined4 *)(this + 0x10) = 0;
  }
  return;
}


