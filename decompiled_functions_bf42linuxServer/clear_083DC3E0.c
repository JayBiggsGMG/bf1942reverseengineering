// Original: clear
// Cleaned: clear
// Address: 0x083DC3E0


/* dice::ref2::geom::PatchTerrain::clear() */

void __thiscall dice::ref2::geom::PatchTerrain::clear(PatchTerrain *this)

{
  int *piVar1;
  ITerrain *in_stack_ffffffe8;
  
  setTerrainBase((geom *)0x0,in_stack_ffffffe8);
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  if (*(void **)(this + 0x140) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x140));
    *(undefined4 *)(this + 0x140) = 0;
  }
  piVar1 = *(int **)(this + 0x154);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 0x154) = 0;
  }
  return;
}

