// Original: operator.cast.to.AwMatrix
// Cleaned: to::AwMatrix
// Address: 0x08339C60


/* maya::AwVector::operator maya::AwMatrix() const */

void __thiscall maya::AwVector::operator_cast_to_AwMatrix(AwVector *this)

{
  undefined4 uVar1;
  undefined4 *in_stack_00000008;
  
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0x3ff00000;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0x3ff00000;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x3ff00000;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0x3ff00000;
  uVar1 = *in_stack_00000008;
  *(undefined4 *)(this + 100) = in_stack_00000008[1];
  *(undefined4 *)(this + 0x60) = uVar1;
  uVar1 = in_stack_00000008[2];
  *(undefined4 *)(this + 0x6c) = in_stack_00000008[3];
  *(undefined4 *)(this + 0x68) = uVar1;
  uVar1 = in_stack_00000008[4];
  *(undefined4 *)(this + 0x74) = in_stack_00000008[5];
  *(undefined4 *)(this + 0x70) = uVar1;
  return;
}

