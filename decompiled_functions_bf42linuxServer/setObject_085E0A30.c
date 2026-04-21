// Original: setObject
// Cleaned: setObject
// Address: 0x085E0A30


/* dice::ref2::SpHandlePool<dice::bf::ai::Information, 65535>::setObject(unsigned int,
   dice::bf::ai::Information*) */

undefined4 __thiscall
dice::ref2::SpHandlePool<dice::bf::ai::Information,65535>::setObject
          (SpHandlePool<dice::bf::ai::Information,65535> *this,uint param_1,Information *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_1 & 0xffff;
  if ((uVar2 == 0) || ((uint)*(ushort *)(this + uVar2 * 8 + -2) != param_1 >> 0x10)) {
    uVar1 = 0;
  }
  else {
    *(Information **)(this + uVar2 * 8 + -8) = param_2;
    uVar1 = 1;
  }
  return uVar1;
}

