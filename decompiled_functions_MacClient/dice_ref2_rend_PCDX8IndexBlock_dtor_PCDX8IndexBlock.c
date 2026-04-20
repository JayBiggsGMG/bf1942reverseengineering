/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlock::~PCDX8IndexBlock
 * Entry: 0023308c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlock::~PCDX8IndexBlock() */

void __thiscall dice::ref2::rend::PCDX8IndexBlock::~PCDX8IndexBlock(PCDX8IndexBlock *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_addRef_009145ec;
  piVar1 = *(int **)(this + 0x30);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))(piVar1,this);
  }
  DX8Block<dice::ref2::rend::IDX8IndexBlockImpl>::~DX8Block
            ((DX8Block<dice::ref2::rend::IDX8IndexBlockImpl> *)this);
  return;
}


