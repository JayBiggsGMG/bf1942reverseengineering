/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::overflow
 * Entry: 00876d08
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::overflow(int) */

uint __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::overflow
          (bufferedbuf<char,std::char_traits<char>> *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (this[0x4c] == (bufferedbuf<char,std::char_traits<char>>)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int *)(this + 8) != 0) {
      iVar1 = empty_get(this);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 8) = 0;
      *(undefined4 *)(this + 0xc) = 0;
    }
    if (*(int *)(this + 0x14) == 0) {
      partition_put(this);
    }
    if (param_1 != -1) {
      **(undefined1 **)(this + 0x14) = (char)param_1;
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
    }
    iVar1 = flush_put(this);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = param_1 & ~((int)~(param_1 + 1U | -param_1 - 1U) >> 0x1f);
    }
  }
  return uVar2;
}


