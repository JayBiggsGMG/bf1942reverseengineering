/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::partition_get
 * Entry: 008ede14
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::partition_get() */

void __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::partition_get
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  uVar1 = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)(this + 0xc) = uVar1;
  iVar3 = *(int *)(this + 0x28) + *(int *)(this + 0x24) * 4;
  *(int *)(this + 0x34) = iVar3;
  *(int *)(this + 0x30) = iVar3;
  *(int *)(this + 0x2c) = iVar3;
  if (this[0x49] != (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    return;
  }
  uVar2 = *(uint *)(this + 0x40);
  if ((int)uVar2 < 1) {
    uVar4 = 1;
  }
  else {
    uVar4 = 4;
    if (uVar2 < 5) {
      uVar4 = uVar2;
    }
  }
  *(uint *)(this + 0x2c) = *(int *)(this + 0x2c) - (*(int *)(this + 0x24) + -1) * uVar4;
  return;
}


