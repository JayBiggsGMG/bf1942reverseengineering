/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::partition_put
 * Entry: 008edd6c
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::partition_put() */

void __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::partition_put
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  iVar1 = *(int *)(this + 0x28);
  iVar2 = iVar1;
  if (this[0x49] == (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    iVar2 = iVar1 + 4;
    if (4 < *(uint *)(this + 0x3c)) {
      iVar2 = iVar2 + (int)(((ulonglong)*(uint *)(this + 0x24) -
                             (((ulonglong)*(uint *)(this + 0x24) & 0x3fffffff) << 2) /
                             (ulonglong)*(uint *)(this + 0x3c) & 0xffffffff) << 2);
    }
  }
  if (this[0x4a] == (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    *(int *)(this + 0x14) = iVar2;
    *(int *)(this + 0x10) = iVar2;
    *(int *)(this + 0x18) = iVar2;
  }
  else {
    *(int *)(this + 0x14) = iVar2;
    *(int *)(this + 0x10) = iVar2;
    *(int *)(this + 0x18) = iVar1 + *(int *)(this + 0x24) * 4 + -4;
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
  *(int *)(this + 0x34) = *(int *)(this + 0x28) + *(int *)(this + 0x24) * 4;
  return;
}


