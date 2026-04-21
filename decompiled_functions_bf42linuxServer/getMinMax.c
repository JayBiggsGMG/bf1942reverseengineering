// Original: getMinMax
// Cleaned: getMinMax
// Address: 0x085D71B0


/* dice::bf::ai::AIInformationGrid::getMinMax(int&, int&, int&, int&, dice::ref2::Vec2 const&,
   dice::ref2::Vec2 const&) const */

void __thiscall
dice::bf::ai::AIInformationGrid::getMinMax
          (AIInformationGrid *this,int *param_1,int *param_2,int *param_3,int *param_4,Vec2 *param_5
          ,Vec2 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  fVar1 = *(float *)(this + 0x10);
  fVar2 = *(float *)(this + 0x18);
  fVar3 = *(float *)param_6;
  *param_1 = (int)ROUND(((float)*(int *)(this + 8) * (*(float *)param_5 - fVar1)) / fVar2);
  fVar4 = *(float *)(this + 0x14);
  fVar5 = *(float *)(this + 0x1c);
  *param_2 = (int)ROUND(((float)*(int *)(this + 8) * (fVar3 - fVar1)) / fVar2);
  *param_3 = (int)ROUND(((float)*(int *)(this + 0xc) * (*(float *)(param_5 + 4) - fVar4)) / fVar5);
  *param_4 = (int)ROUND(((float)*(int *)(this + 0xc) * (*(float *)(param_6 + 4) - fVar4)) / fVar5);
  *param_1 = *param_1 & 0xffffffffU - (*param_1 >> 0x1f);
  *param_2 = *param_2 & 0xffffffffU - (*param_2 >> 0x1f);
  *param_3 = *param_3 & 0xffffffffU - (*param_3 >> 0x1f);
  *param_4 = *param_4 & 0xffffffffU - (*param_4 >> 0x1f);
  iVar6 = *param_1;
  if (*(int *)(this + 8) <= iVar6) {
    iVar6 = *(int *)(this + 8) + -1;
  }
  *param_1 = iVar6;
  iVar6 = *param_2;
  if (*(int *)(this + 8) <= iVar6) {
    iVar6 = *(int *)(this + 8) + -1;
  }
  *param_2 = iVar6;
  iVar6 = *param_3;
  if (*(int *)(this + 0xc) <= iVar6) {
    iVar6 = *(int *)(this + 0xc) + -1;
  }
  *param_3 = iVar6;
  iVar6 = *param_4;
  if (*(int *)(this + 0xc) <= iVar6) {
    iVar6 = *(int *)(this + 0xc) + -1;
  }
  *param_4 = iVar6;
  return;
}

