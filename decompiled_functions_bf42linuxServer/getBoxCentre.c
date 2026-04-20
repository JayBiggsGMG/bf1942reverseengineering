// Original: getBoxCentre
// Cleaned: getBoxCentre
// Address: 0x0865B130


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::getBoxCentre(dice::ref2::Vec2 const&, dice::ref2::Vec2&, dice::ref2::Vec2 const&) */

void dice::ref2::getBoxCentre(Vec2 *param_1,Vec2 *param_2,Vec2 *param_3)

{
  float fVar1;
  
  fVar1 = _DAT_086648e8;
  *(float *)param_2 = (*(float *)param_3 + *(float *)param_1) * _DAT_086648e8;
  *(float *)(param_2 + 4) = (*(float *)(param_3 + 4) + *(float *)(param_1 + 4)) * fVar1;
  return;
}

