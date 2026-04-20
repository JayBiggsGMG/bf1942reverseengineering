// Original: MMCell
// Cleaned: MMCell
// Address: 0x0817B600


/* dice::ref2::world::MMCell::MMCell() */

void __thiscall dice::ref2::world::MMCell::MMCell(MMCell *this)

{
  undefined4 *puVar1;
  
  *(undefined4 *)this = 0x3f800000;
  *(undefined4 *)(this + 4) = 0;
  puVar1 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 4) = puVar1;
  *(undefined4 *)(this + 8) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
  *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
  *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
  return;
}

