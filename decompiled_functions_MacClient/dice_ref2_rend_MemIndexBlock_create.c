/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemIndexBlock::create
 * Entry: 00248f6c
 * Naming: semantic
 */


/* dice::ref2::rend::MemIndexBlock::create(unsigned long, dice::ref2::rend::IndexFormatFlags,
   unsigned int) */

undefined8 __thiscall
dice::ref2::rend::MemIndexBlock::create
          (MemIndexBlock *this,undefined4 param_1,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x10) = param_4;
  uVar1 = 4;
  *(undefined4 *)(this + 0x18) = param_1;
  *(int *)(this + 0x1c) = param_3;
  if (param_3 == 0) {
    uVar1 = 2;
  }
  *(undefined4 *)(this + 0x14) = uVar1;
  if ((*(uint *)(this + 0x18) & 2) == 0) {
    alloc(this);
  }
  return 1;
}


