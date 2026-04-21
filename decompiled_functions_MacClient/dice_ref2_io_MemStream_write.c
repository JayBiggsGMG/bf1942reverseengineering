/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::write
 * Entry: 0028b53c
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::write(void const*, unsigned int) */

longlong __thiscall dice::ref2::io::MemStream::write(MemStream *this,void *param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = (longlong)(int)param_2;
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else if ((*(uint *)(this + 0x1c) == 0) ||
          (((ulonglong)*(uint *)(this + 0x18) + lVar2 & 0xffffffff) <=
           (ulonglong)*(uint *)(this + 0x1c))) {
    uVar1 = *(uint *)(this + 0x14);
    if ((ulonglong)uVar1 < ((ulonglong)*(uint *)(this + 0x18) + lVar2 & 0xffffffff)) {
      if ((ulonglong)uVar1 < (ulonglong)param_2) {
        setMaxSize(this,uVar1 + param_2 * 2);
      }
      else {
        setMaxSize(this,uVar1 << 1);
      }
    }
    _memcpy((void *)(*(int *)(this + 0xc) + *(int *)(this + 0x18)),param_1,param_2);
    if ((ulonglong)*(uint *)(this + 0x10) < ((ulonglong)*(uint *)(this + 0x18) + lVar2 & 0xffffffff)
       ) {
      *(int *)(this + 0x10) = (int)((ulonglong)*(uint *)(this + 0x18) + lVar2);
    }
    *(uint *)(this + 0x18) = *(int *)(this + 0x18) + param_2;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}


