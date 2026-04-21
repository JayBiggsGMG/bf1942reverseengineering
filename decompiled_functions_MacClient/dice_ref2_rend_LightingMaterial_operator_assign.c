/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::LightingMaterial::operator=
 * Entry: 00845178
 * Naming: semantic
 */


/* dice::ref2::rend::LightingMaterial::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::rend::LightingMaterial
   const&) */

void __thiscall
dice::ref2::rend::LightingMaterial::operator=(LightingMaterial *this,LightingMaterial *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)this = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 8) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x10) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x18) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x20) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x28) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x30) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  *(undefined8 *)(this + 0x38) = uVar3;
  *(undefined4 *)(this + 0x40) = uVar1;
  return;
}


