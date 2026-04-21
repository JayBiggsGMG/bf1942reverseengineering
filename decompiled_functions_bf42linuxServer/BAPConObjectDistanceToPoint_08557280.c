// Original: BAPConObjectDistanceToPoint
// Cleaned: BAPConObjectDistanceToPoint
// Address: 0x08557280


/* dice::bf::ai::BAPConObjectDistanceToPoint::BAPConObjectDistanceToPoint(dice::ref2::Vec3 const&,
   unsigned int, float, float, bool, bool) */

void __thiscall
dice::bf::ai::BAPConObjectDistanceToPoint::BAPConObjectDistanceToPoint
          (BAPConObjectDistanceToPoint *this,Vec3 *param_1,uint param_2,float param_3,float param_4,
          bool param_5,bool param_6)

{
  undefined4 uVar1;
  
  *(uint *)(this + 8) = param_2;
  *(undefined ***)this = &PTR_evaluate_0870c668;
  this[0x14] = (BAPConObjectDistanceToPoint)param_5;
  *(undefined4 *)(this + 4) = 0;
  this[0x15] = (BAPConObjectDistanceToPoint)param_6;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(float *)(this + 0x10) = param_4 * param_4;
  *(float *)(this + 0xc) = param_3 * param_3;
  *(undefined4 *)(this + 0x20) = uVar1;
  return;
}

