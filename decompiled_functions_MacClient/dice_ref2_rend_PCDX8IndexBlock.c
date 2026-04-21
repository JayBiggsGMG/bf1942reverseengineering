/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlock::PCDX8IndexBlock
 * Entry: 00232fd0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlock::PCDX8IndexBlock(dice::ref2::rend::DX8BlockManager&, unsigned
   int, dice::ref2::rend::IndexFormatFlags, unsigned int) */

void __thiscall
dice::ref2::rend::PCDX8IndexBlock::PCDX8IndexBlock
          (PCDX8IndexBlock *this,undefined4 param_1,undefined4 param_2,int param_4,
          undefined4 param_5)

{
  DX8Block<dice::ref2::rend::IDX8IndexBlockImpl>::DX8Block
            ((DX8Block<dice::ref2::rend::IDX8IndexBlockImpl> *)this);
  *(undefined ***)this = &PTR_addRef_009145ec;
  *(undefined4 *)(this + 0x10) = 1;
  *(undefined4 *)(this + 0x14) = param_5;
  this[0x20] = (PCDX8IndexBlock)0x1;
  *(undefined4 *)(this + 0x24) = param_2;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = param_1;
  if (param_4 == 0) {
    *(undefined4 *)(this + 0x28) = 0x65;
    *(undefined4 *)(this + 0x1c) = 2;
    *(int *)(this + 0x18) = *(int *)(this + 0x14) * 2;
  }
  else {
    *(undefined4 *)(this + 0x28) = 0x66;
    *(undefined4 *)(this + 0x1c) = 4;
    *(int *)(this + 0x18) = *(int *)(this + 0x14) * 4;
  }
  return;
}


