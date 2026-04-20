// Original: addRead
// Cleaned: addRead
// Address: 0x08420CA0


/* dice::ref2::io::AsyncMultiStream::addRead(void*, unsigned int, unsigned int) */

int __thiscall
dice::ref2::io::AsyncMultiStream::addRead
          (AsyncMultiStream *this,void *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *local_3c;
  void *local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 local_28;
  
  if (this[0x18] == (AsyncMultiStream)0x0) {
    Entry::Entry((Entry *)&local_3c);
    local_38 = param_1;
    local_34 = param_2;
    local_28 = 1;
    local_30 = param_3;
    puVar1 = *(undefined4 **)(this + 0xc);
    if (puVar1 == *(undefined4 **)(this + 0x10)) {
      std::
      vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
      ::_M_insert_aux((vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
                       *)(this + 8),*(undefined4 *)(this + 0xc),&local_3c,param_3);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_3c;
        if (local_3c != (int *)0x0) {
          (**(code **)*local_3c)(local_3c);
        }
        puVar1[1] = local_38;
        puVar1[2] = local_34;
        puVar1[3] = local_30;
        puVar1[4] = local_2c;
        *(undefined1 *)(puVar1 + 5) = local_28;
        iVar2 = *(int *)(this + 0xc);
      }
      *(int *)(this + 0xc) = iVar2 + 0x18;
    }
    iVar2 = (*(int *)(this + 0xc) - *(int *)(this + 8) >> 3) * -0x55555555 + -1;
    if (local_3c != (int *)0x0) {
      (**(code **)(*local_3c + 4))(local_3c);
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}

