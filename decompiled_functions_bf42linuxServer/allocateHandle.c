// Original: allocateHandle
// Cleaned: allocateHandle
// Address: 0x08582820


/* dice::ref2::SpHandlePool<dice::bf::ai::Information,
   65535>::allocateHandle(dice::bf::ai::Information*) */

uint __thiscall
dice::ref2::SpHandlePool<dice::bf::ai::Information,65535>::allocateHandle
          (SpHandlePool<dice::bf::ai::Information,65535> *this,Information *param_1)

{
  SpHandlePool<dice::bf::ai::Information,65535> *pSVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x7fff8);
  if ((int)uVar2 < 1) {
    uVar2 = 0;
  }
  else {
    pSVar1 = this + uVar2 * 8 + -8;
    *(Information **)pSVar1 = param_1;
    uVar2 = (uint)*(ushort *)(pSVar1 + 6) << 0x10 | uVar2;
    if (*(int *)(this + 0x7fffc) == *(int *)(this + 0x7fff8)) {
      *(undefined4 *)(this + 0x7fffc) = 0;
      *(undefined4 *)(this + 0x7fff8) = 0;
    }
    else {
      *(uint *)(this + 0x7fff8) = (uint)*(ushort *)(pSVar1 + 4);
    }
  }
  return uVar2;
}

