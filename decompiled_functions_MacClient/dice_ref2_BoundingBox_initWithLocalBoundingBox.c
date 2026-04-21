/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BoundingBox::initWithLocalBoundingBox
 * Entry: 00264a38
 * Naming: semantic
 */


/* dice::ref2::BoundingBox::initWithLocalBoundingBox(dice::ref2::LocalBoundingBox const&) */

void __thiscall
dice::ref2::BoundingBox::initWithLocalBoundingBox(BoundingBox *this,LocalBoundingBox *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = uVar1;
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = uVar2;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 8) = uVar3;
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0xc) = uVar1;
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)(this + 0x14) = uVar4;
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar5;
  *(undefined4 *)(this + 0x20) = uVar3;
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined4 *)(this + 0x28) = uVar5;
  *(undefined4 *)(this + 0x2c) = uVar4;
  *(undefined4 *)(this + 0x30) = uVar6;
  *(undefined4 *)(this + 0x34) = uVar2;
  *(undefined4 *)(this + 0x38) = uVar3;
  *(undefined4 *)(this + 0x3c) = uVar6;
  *(undefined4 *)(this + 0x40) = uVar2;
  *(undefined4 *)(this + 0x44) = uVar4;
  *(undefined4 *)(this + 0x48) = uVar6;
  *(undefined4 *)(this + 0x4c) = uVar5;
  *(undefined4 *)(this + 0x50) = uVar3;
  *(undefined4 *)(this + 0x54) = uVar6;
  *(undefined4 *)(this + 0x58) = uVar5;
  *(undefined4 *)(this + 0x5c) = uVar4;
  return;
}


