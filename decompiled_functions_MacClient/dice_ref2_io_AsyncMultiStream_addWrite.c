/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStream::addWrite
 * Entry: 00284b3c
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStream::addWrite(void const*, unsigned int, unsigned int) */

longlong __thiscall
dice::ref2::io::AsyncMultiStream::addWrite
          (AsyncMultiStream *this,void *param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  uint local_30;
  int *local_28;
  void *local_24;
  uint local_20;
  uint local_1c;
  undefined1 local_14;
  
  if (this[0x18] == (AsyncMultiStream)0x0) {
    Entry::Entry((Entry *)&local_28);
    local_14 = 0;
    local_30 = (uint)local_30._1_3_;
    local_24 = param_1;
    local_20 = param_2;
    local_1c = param_3;
    std::
    __vec_deleter<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>
    ::push_back((longlong)(int)this + 8,&local_28,local_30);
    lVar1 = (ulonglong)*(uint *)(this + 0xc) - 1;
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))();
    }
  }
  else {
    lVar1 = -1;
  }
  return lVar1;
}


