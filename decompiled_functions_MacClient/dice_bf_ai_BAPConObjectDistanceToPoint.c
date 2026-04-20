/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectDistanceToPoint::BAPConObjectDistanceToPoint
 * Entry: 006ebed8
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectDistanceToPoint::BAPConObjectDistanceToPoint(dice::ref2::Vec3 const&,
   unsigned int, float, __bool8, __bool8) */

void __thiscall
dice::bf::ai::BAPConObjectDistanceToPoint::BAPConObjectDistanceToPoint
          (double param_1_00,BAPConObjectDistanceToPoint *this,undefined4 *param_1,
          undefined4 param_2,undefined8 param_5,BAPConObjectDistanceToPoint param_6,
          BAPConObjectDistanceToPoint param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *param_1;
  *(undefined **)this = &DAT_00972500;
  uVar2 = param_1[1];
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00972fc8;
  *(undefined4 *)(this + 8) = param_2;
  uVar3 = param_1[2];
  *(undefined ***)this = &PTR_evaluate_00944b98;
  *(float *)(this + 0xc) = -1e+20;
  this[0x14] = param_6;
  this[0x15] = param_7;
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar2;
  *(undefined4 *)(this + 0x20) = uVar3;
  *(float *)(this + 0x10) = (float)((double)(float)param_1_00 * param_1_00);
  return;
}


