/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::Bone::operator=
 * Entry: 00817fc4
 * Naming: semantic
 */


/* dice::anim::Skeleton::Bone::TEMPNAMEPLACEHOLDERVALUE(dice::anim::Skeleton::Bone const&) */

void __thiscall dice::anim::Skeleton::Bone::operator=(Bone *this,Bone *param_1)

{
  Bone BVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined2 *)this = *(undefined2 *)param_1;
  uVar5 = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = uVar2;
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 8) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x10) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x18) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x20) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x28) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x30) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 0x38) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(this + 0x40) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 0x48) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(this + 0x50) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(this + 0x58) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(this + 0x60) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(this + 0x68) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(this + 0x70) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(this + 0x78) = uVar5;
  uVar2 = *(undefined4 *)(param_1 + 0x88);
  *(undefined8 *)(this + 0x80) = uVar4;
  uVar5 = *(undefined8 *)(param_1 + 0x8c);
  *(undefined4 *)(this + 0x88) = uVar2;
  uVar4 = *(undefined8 *)(param_1 + 0x94);
  *(undefined8 *)(this + 0x8c) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x9c);
  *(undefined8 *)(this + 0x94) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0xa4);
  *(undefined8 *)(this + 0x9c) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0xac);
  *(undefined8 *)(this + 0xa4) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0xb4);
  *(undefined8 *)(this + 0xac) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0xbc);
  *(undefined8 *)(this + 0xb4) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0xc4);
  *(undefined8 *)(this + 0xbc) = uVar5;
  uVar3 = *(undefined4 *)(param_1 + 0xcc);
  *(undefined8 *)(this + 0xc4) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(this + 0xcc) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(this + 0xd0) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(this + 0xd4) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(this + 0xd8) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(this + 0xdc) = uVar3;
  BVar1 = param_1[0xe4];
  *(undefined4 *)(this + 0xe0) = uVar2;
  this[0xe4] = BVar1;
  return;
}


