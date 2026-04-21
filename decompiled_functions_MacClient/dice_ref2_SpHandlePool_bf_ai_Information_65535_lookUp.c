/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
 * Entry: 008e02c8
 * Naming: semantic
 */


/* dice::ref2::SpHandlePool<dice::bf::ai::Information, 65535>::lookUp(unsigned int) */

undefined4 __thiscall
dice::ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
          (SpHandlePool<dice::bf::ai::Information,65535> *this,uint param_1)

{
  if (((param_1 & 0xffff) != 0) &&
     (param_1 >> 0x10 == (uint)*(ushort *)(this + ((param_1 & 0xffff) - 1) * 8 + 4))) {
    return *(undefined4 *)(this + ((param_1 & 0xffff) - 1) * 8);
  }
  return 0;
}


