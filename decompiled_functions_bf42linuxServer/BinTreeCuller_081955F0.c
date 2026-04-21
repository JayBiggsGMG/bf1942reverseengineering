// Original: ~BinTreeCuller
// Cleaned: BinTreeCuller
// Address: 0x081955F0


/* dice::ref2::world::BinTreeCuller::~BinTreeCuller() */

void __thiscall dice::ref2::world::BinTreeCuller::~BinTreeCuller(BinTreeCuller *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_addRef_086cd3c8;
  clear(this);
  piVar1 = *(int **)(this + 0x230);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  operator_delete(this);
  return;
}

