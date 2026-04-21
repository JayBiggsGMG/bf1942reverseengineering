/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::BinTreeCuller
 * Entry: 0019d598
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::BinTreeCuller() */

void __thiscall dice::ref2::world::BinTreeCuller::BinTreeCuller(BinTreeCuller *this)

{
  BinTreeCuller *pBVar1;
  BinTreeCuller *pBVar2;
  undefined4 uVar3;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00966b70;
  *(undefined **)this = &DAT_00968828;
  *(undefined ***)this = &PTR_addRef_0090d138;
  *(undefined4 *)(this + 4) = 1;
  pBVar1 = this + 0x164;
  pBVar2 = this + 0x1c4;
  *(undefined4 *)(this + 8) = 0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  *(float *)(this + 0x3c) = 0.0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x110) = 0.0;
  *(float *)(this + 0x114) = 0.0;
  *(float *)(this + 0x118) = 0.0;
  do {
    *(float *)pBVar1 = 0.0;
    *(float *)(pBVar1 + 4) = 0.0;
    *(float *)(pBVar1 + 8) = 0.0;
    pBVar1 = pBVar1 + 0xc;
  } while (pBVar1 != this + 0x1c4);
  do {
    *(float *)pBVar2 = 0.0;
    *(float *)(pBVar2 + 4) = 0.0;
    *(float *)(pBVar2 + 8) = 0.0;
    pBVar2 = pBVar2 + 0xc;
  } while (pBVar2 != this + 0x224);
  *(undefined4 *)(this + 0x230) = 0;
  this[0xa34] = (BinTreeCuller)0x0;
  uVar3 = createMemoryPool(0x20,0x10000,0,0);
  if (*(int **)(this + 0x230) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x230) + 4))();
    *(undefined4 *)(this + 0x230) = 0;
  }
  *(undefined4 *)(this + 0x230) = uVar3;
  return;
}


