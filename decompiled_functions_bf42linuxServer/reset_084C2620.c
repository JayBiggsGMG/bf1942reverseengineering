// Original: reset
// Cleaned: reset
// Address: 0x084C2620


/* dice::ref2::SpHandlePool<dice::bf::ai::Information, 65535>::reset() */

void __thiscall
dice::ref2::SpHandlePool<dice::bf::ai::Information,65535>::reset
          (SpHandlePool<dice::bf::ai::Information,65535> *this)

{
  short sVar1;
  int iVar2;
  SpHandlePool<dice::bf::ai::Information,65535> *pSVar3;
  
  iVar2 = 0;
  pSVar3 = this + 4;
  do {
    sVar1 = (short)iVar2;
    iVar2 = iVar2 + 1;
    *(short *)pSVar3 = sVar1 + 2;
    pSVar3 = pSVar3 + 8;
  } while (iVar2 < 0xfffe);
  *(undefined2 *)(this + 0x7fff4) = 0;
  *(undefined4 *)(this + 0x7fff8) = 1;
  *(undefined4 *)(this + 0x7fffc) = 0xffff;
  return;
}

