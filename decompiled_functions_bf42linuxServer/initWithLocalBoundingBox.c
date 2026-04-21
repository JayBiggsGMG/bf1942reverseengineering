// Original: initWithLocalBoundingBox
// Cleaned: initWithLocalBoundingBox
// Address: 0x08446890


/* dice::ref2::BoundingBox::initWithLocalBoundingBox(dice::ref2::LocalBoundingBox const&) */

void __thiscall
dice::ref2::BoundingBox::initWithLocalBoundingBox(BoundingBox *this,LocalBoundingBox *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x14) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)(this + 0x1c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x28) = uVar1;
  *(undefined4 *)(this + 0x2c) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x38) = uVar2;
  *(undefined4 *)(this + 0x34) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x40) = uVar1;
  *(undefined4 *)(this + 0x44) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x50) = uVar2;
  *(undefined4 *)(this + 0x4c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x58) = uVar1;
  *(undefined4 *)(this + 0x5c) = uVar2;
  return;
}

