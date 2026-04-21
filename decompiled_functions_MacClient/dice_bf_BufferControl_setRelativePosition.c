/*
 * Program: Battlefield 1942
 * Function: dice::bf::BufferControl::setRelativePosition
 * Entry: 003c931c
 * Naming: semantic
 */


/* dice::bf::BufferControl::setRelativePosition(dice::ref2::Vec3 const&) */

void __thiscall dice::bf::BufferControl::setRelativePosition(BufferControl *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x30) = uVar1;
  *(undefined4 *)(this + 0x34) = uVar2;
  if (*(float *)(this + 0x34) * *(float *)(this + 0x34) +
      *(float *)(this + 0x2c) * *(float *)(this + 0x2c) +
      *(float *)(this + 0x30) * *(float *)(this + 0x30) == 0.0) {
    this[0x28] = (BufferControl)0x0;
  }
  else {
    this[0x28] = (BufferControl)0x1;
  }
  return;
}


