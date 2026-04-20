/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConLineOfFire::BAPConLineOfFire
 * Entry: 006ea918
 * Naming: semantic
 */


/* dice::bf::ai::BAPConLineOfFire::BAPConLineOfFire(dice::ref2::Pos3 const&, __bool8,
   dice::bf::ai::SoldierPose) */

void __thiscall
dice::bf::ai::BAPConLineOfFire::BAPConLineOfFire
          (BAPConLineOfFire *this,undefined4 *param_1,BAPConLineOfFire param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *(undefined **)this = &DAT_00972500;
  uVar3 = param_1[2];
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_00944b30;
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)(this + 0x10) = uVar3;
  this[0x14] = (BAPConLineOfFire)0x0;
  this[0x15] = param_3;
  *(undefined4 *)(this + 0x18) = param_4;
  return;
}


