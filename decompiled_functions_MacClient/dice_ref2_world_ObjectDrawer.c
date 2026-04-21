/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::ObjectDrawer
 * Entry: 0019fd54
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::ObjectDrawer() */

void __thiscall dice::ref2::world::ObjectDrawer::ObjectDrawer(ObjectDrawer *this)

{
  bool bVar1;
  undefined4 *puVar2;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined4 **)this = &DAT_00968b18;
  *(undefined ***)this = &PTR_addRef_0090d238;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(ObjectDrawer **)(this + 0x10) = this + 0xc;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(ObjectDrawer **)(this + 0x1c) = this + 0x18;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  puVar2 = rend::renderView;
  bVar1 = rend::renderView != (undefined4 *)0x0;
  *(undefined4 **)(this + 0x20) = rend::renderView;
  if (bVar1) {
    (**(code **)*puVar2)(puVar2);
  }
  return;
}


