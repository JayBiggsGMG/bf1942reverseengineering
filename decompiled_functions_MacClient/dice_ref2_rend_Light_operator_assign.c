/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Light::operator=
 * Entry: 00844eec
 * Naming: semantic
 */


/* dice::ref2::rend::Light::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::rend::Light const&) */

void __thiscall dice::ref2::rend::Light::operator=(Light *this,Light *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 8) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0xc) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x14) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x18) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x1c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x24) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x28) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x2c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x30) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x34) = uVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x38) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x3c) = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x40) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x44) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x48) = uVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x4c) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x50) = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(this + 0x54) = uVar1;
  *(undefined4 *)(this + 0x58) = uVar2;
  return;
}


