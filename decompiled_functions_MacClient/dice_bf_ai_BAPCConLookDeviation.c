/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCConLookDeviation::BAPCConLookDeviation
 * Entry: 006e8e18
 * Naming: semantic
 */


/* dice::bf::ai::BAPCConLookDeviation::BAPCConLookDeviation(dice::bf::ai::BAPALook*, float, __bool8)
    */

void __thiscall
dice::bf::ai::BAPCConLookDeviation::BAPCConLookDeviation
          (double param_1_00,BAPCConLookDeviation *this,undefined4 param_1,undefined8 param_4,
          BAPCConLookDeviation param_5)

{
  double dVar1;
  double dVar2;
  
  *(undefined **)this = &DAT_00972500;
  dVar2 = 0.0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_00944a98;
  *(undefined4 *)(this + 0xc) = param_1;
  this[0x10] = param_5;
  if ((0.0 <= param_1_00) && (dVar2 = param_1_00, 3.1415927410125732 < param_1_00)) {
    dVar2 = 3.1415927410125732;
  }
  dVar1 = 1000.0;
  if ((dVar2 <= 1000.0) && (dVar1 = dVar2, dVar2 < -1000.0)) {
    dVar1 = -1000.0;
  }
  dVar2 = (double)_cos(dVar1);
  *(float *)(this + 8) = (float)dVar2;
  return;
}


