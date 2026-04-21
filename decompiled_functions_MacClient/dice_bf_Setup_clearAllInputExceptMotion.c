/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::clearAllInputExceptMotion
 * Entry: 005d423c
 * Naming: semantic
 */


/* dice::bf::Setup::clearAllInputExceptMotion(dice::ref2::io::PlayerInput&) */

void __thiscall dice::bf::Setup::clearAllInputExceptMotion(Setup *this,PlayerInput *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0xe0);
  if ((uVar5 & 0x10) == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = *(float *)(param_1 + 0x10);
  }
  if ((uVar5 & 0x20) == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = *(float *)(param_1 + 0x14);
  }
  if ((uVar5 & 0x40) == 0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = *(float *)(param_1 + 0x18);
  }
  if ((uVar5 & 0x80) == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = *(float *)(param_1 + 0x1c);
  }
  *(float *)param_1 = 0.0;
  *(float *)(param_1 + 4) = 0.0;
  *(float *)(param_1 + 8) = 0.0;
  *(float *)(param_1 + 0xc) = 0.0;
  *(float *)(param_1 + 0x10) = 0.0;
  *(float *)(param_1 + 0x14) = 0.0;
  *(float *)(param_1 + 0x18) = 0.0;
  *(float *)(param_1 + 0x1c) = 0.0;
  *(float *)(param_1 + 0x20) = 0.0;
  *(float *)(param_1 + 0x24) = 0.0;
  *(float *)(param_1 + 0x28) = 0.0;
  *(float *)(param_1 + 0x2c) = 0.0;
  *(float *)(param_1 + 0x30) = 0.0;
  *(float *)(param_1 + 0x34) = 0.0;
  *(float *)(param_1 + 0x38) = 0.0;
  *(float *)(param_1 + 0x3c) = 0.0;
  *(float *)(param_1 + 0x40) = 0.0;
  *(float *)(param_1 + 0x44) = 0.0;
  *(float *)(param_1 + 0x48) = 0.0;
  *(float *)(param_1 + 0x4c) = 0.0;
  *(float *)(param_1 + 0x50) = 0.0;
  *(float *)(param_1 + 0x54) = 0.0;
  *(float *)(param_1 + 0x58) = 0.0;
  *(float *)(param_1 + 0x5c) = 0.0;
  *(float *)(param_1 + 0x60) = 0.0;
  *(float *)(param_1 + 100) = 0.0;
  *(float *)(param_1 + 0x68) = 0.0;
  *(float *)(param_1 + 0x6c) = 0.0;
  *(float *)(param_1 + 0x70) = 0.0;
  *(float *)(param_1 + 0x74) = 0.0;
  *(float *)(param_1 + 0x78) = 0.0;
  *(float *)(param_1 + 0x7c) = 0.0;
  *(float *)(param_1 + 0x80) = 0.0;
  *(float *)(param_1 + 0x84) = 0.0;
  *(float *)(param_1 + 0x88) = 0.0;
  *(float *)(param_1 + 0x8c) = 0.0;
  *(float *)(param_1 + 0x90) = 0.0;
  *(float *)(param_1 + 0x94) = 0.0;
  *(float *)(param_1 + 0x98) = 0.0;
  *(float *)(param_1 + 0x9c) = 0.0;
  *(float *)(param_1 + 0xa0) = 0.0;
  *(float *)(param_1 + 0xa4) = 0.0;
  *(float *)(param_1 + 0xa8) = 0.0;
  *(float *)(param_1 + 0xac) = 0.0;
  *(float *)(param_1 + 0xb0) = 0.0;
  *(float *)(param_1 + 0xb4) = 0.0;
  *(float *)(param_1 + 0xb8) = 0.0;
  *(float *)(param_1 + 0xbc) = 0.0;
  *(float *)(param_1 + 0xc0) = 0.0;
  *(float *)(param_1 + 0xc4) = 0.0;
  *(float *)(param_1 + 200) = 0.0;
  *(float *)(param_1 + 0xcc) = 0.0;
  *(float *)(param_1 + 0xd0) = 0.0;
  *(float *)(param_1 + 0xd4) = 0.0;
  *(float *)(param_1 + 0xd8) = 0.0;
  if ((*(uint *)(param_1 + 0xe0) & 8) != 0) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0xdc);
  }
  if ((*(uint *)(param_1 + 0xe0) & 0x10) != 0) {
    *(float *)(param_1 + 0x10) = fVar1;
  }
  if ((*(uint *)(param_1 + 0xe0) & 0x20) != 0) {
    *(float *)(param_1 + 0x14) = fVar2;
  }
  if ((*(uint *)(param_1 + 0xe0) & 0x40) != 0) {
    *(float *)(param_1 + 0x18) = fVar3;
  }
  if ((*(uint *)(param_1 + 0xe0) & 0x80) != 0) {
    *(float *)(param_1 + 0x1c) = fVar4;
  }
  return;
}


