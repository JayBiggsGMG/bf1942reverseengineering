// Original: BinTreeCuller
// Cleaned: BinTreeCuller
// Address: 0x081953D0


/* dice::ref2::world::BinTreeCuller::BinTreeCuller() */

void __thiscall dice::ref2::world::BinTreeCuller::BinTreeCuller(BinTreeCuller *this)

{
  int *piVar1;
  undefined4 uVar2;
  uint unaff_EBX;
  
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR_addRef_086cd3c8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  Frustum::Frustum((Frustum *)(this + 0x50));
  *(undefined4 *)(this + 0x230) = 0;
  this[0xa34] = (BinTreeCuller)0x0;
  uVar2 = createMemoryPool((ref2 *)0x20,0x10000,0,false,unaff_EBX);
  piVar1 = *(int **)(this + 0x230);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 0x230) = 0;
  }
  *(undefined4 *)(this + 0x230) = uVar2;
  return;
}

