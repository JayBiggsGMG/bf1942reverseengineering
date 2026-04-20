// Original: freeHandle
// Cleaned: freeHandle
// Address: 0x08582890


/* dice::ref2::SpHandlePool<dice::bf::ai::Information, 65535>::freeHandle(unsigned int) */

void __thiscall
dice::ref2::SpHandlePool<dice::bf::ai::Information,65535>::freeHandle
          (SpHandlePool<dice::bf::ai::Information,65535> *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0xffff;
  if (uVar1 != 0) {
    if ((uint)*(ushort *)(this + uVar1 * 8 + -2) == param_1 >> 0x10) {
      *(ushort *)(this + uVar1 * 8 + -2) = *(ushort *)(this + uVar1 * 8 + -2) + 1;
      *(undefined4 *)(this + uVar1 * 8 + -8) = 0;
      *(undefined2 *)(this + uVar1 * 8 + -4) = 0;
      if (*(int *)(this + 0x7fffc) == 0) {
        *(uint *)(this + 0x7fff8) = uVar1;
      }
      else {
        *(short *)(this + *(int *)(this + 0x7fffc) * 8 + -4) = (short)param_1;
      }
      *(uint *)(this + 0x7fffc) = uVar1;
    }
  }
  return;
}

