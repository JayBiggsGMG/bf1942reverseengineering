// Original: getIntersection
// Cleaned: getIntersection
// Address: 0x08549B90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPAMoveToBox::getIntersection(float&, dice::ref2::Pos2&, dice::ref2::Pos2&,
   dice::ref2::Pos2&, dice::ref2::Pos2&, bool&) */

void __thiscall
dice::bf::ai::BAPAMoveToBox::getIntersection
          (BAPAMoveToBox *this,float *param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,
          Pos2 *param_5,bool *param_6)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  BAPAMoveToBox BVar5;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  BVar5 = (BAPAMoveToBox)0x0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  uVar1 = *(undefined4 *)(this + 0x7c);
  *(undefined4 *)(param_5 + 4) = *(undefined4 *)(this + 0x80);
  *(undefined4 *)param_5 = uVar1;
  if (this[0xbc] != (BAPAMoveToBox)0x0) {
    cVar4 = getBoxIntersections((Pos2 *)(this + 0x94),(Pos2 *)(this + 0x8c),(Pos2 *)(this + 0xa4),
                                (Pos2 *)(this + 0x9c),(Pos2 *)&local_1c,(Pos2 *)&local_24);
    if (cVar4 != '\0') {
      BVar5 = (BAPAMoveToBox)0x1;
    }
  }
  this[0xbc] = BVar5;
  *param_6 = (bool)BVar5;
  *(float *)(param_2 + 4) = local_18;
  *(float *)param_2 = local_1c;
  *(float *)(param_3 + 4) = local_20;
  *(float *)param_3 = local_24;
  fVar3 = (local_1c - local_24) * _DAT_086648e8;
  fVar2 = (local_18 - local_20) * _DAT_086648e8;
  *param_1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3) * _DAT_086648e8;
  *(float *)param_4 = local_24 + fVar3;
  *(float *)(param_4 + 4) = local_20 + fVar2;
  return;
}

