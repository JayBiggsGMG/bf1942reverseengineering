/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCellBlock::draw
 * Entry: 002e1afc
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCellBlock::draw() */

undefined8 __thiscall dice::ref2::geom::PatchCellBlock::draw(PatchCellBlock *this)

{
  undefined8 uVar1;
  
  if ((*(int *)(this + 0x14) == 0) || (*(int *)(this + 0x20) == 0)) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*rend::renderer + 0x78))
              (rend::renderer,*(undefined4 *)(*(int *)(this + 0x14) + 0xc),0);
    (**(code **)(*rend::renderer + 0x7c))
              (rend::renderer,*(undefined4 *)(*(int *)(this + 0x14) + 0x10),0);
    (**(code **)(*rend::renderer + 0x88))
              (rend::renderer,4,*(undefined4 *)(this + 0x1c),*(undefined4 *)(this + 0x20));
    uVar1 = 1;
  }
  return uVar1;
}


