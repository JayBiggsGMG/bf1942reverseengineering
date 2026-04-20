// Original: close
// Cleaned: close
// Address: 0x08164AC0


/* dice::bf::WaitServer::close() */

int __thiscall dice::bf::WaitServer::close(WaitServer *this,int __fd)

{
  undefined4 *puVar1;
  int iVar2;
  int extraout_EAX;
  
  puVar1 = *(undefined4 **)this;
  *(undefined4 *)(this + 0x14) = 3;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
    operator_delete(*(void **)this);
    *(undefined4 *)this = 0;
  }
  iVar2 = 0;
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
    *(undefined4 *)(this + 0x10) = 0;
    iVar2 = extraout_EAX;
  }
  return iVar2;
}

