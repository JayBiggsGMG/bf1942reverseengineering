/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::setTransformation
 * Entry: 003223ac
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::setTransformation(dice::ref2::Mat4 const&) */

void __thiscall dice::ref2::geom::SimpleGeom::setTransformation(SimpleGeom *this,Mat4 *param_1)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)param_1;
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  bVar1 = false;
  *(undefined8 *)(this + 0x48) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x50) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x58) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x60) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x68) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x70) = uVar3;
  *(undefined8 *)(this + 0x78) = uVar2;
  if (*(float *)(this + 0x14) == 1.0) {
    if (*(float *)(this + 0x18) == 1.0) {
      if (*(float *)(this + 0x1c) == 1.0) {
        bVar1 = true;
      }
    }
  }
  if (!bVar1) {
    *(float *)(this + 0x40) = *(float *)(this + 0x40) * *(float *)(this + 0x14);
    *(float *)(this + 0x54) = *(float *)(this + 0x54) * *(float *)(this + 0x18);
    *(float *)(this + 0x68) = *(float *)(this + 0x68) * *(float *)(this + 0x1c);
  }
  return;
}


