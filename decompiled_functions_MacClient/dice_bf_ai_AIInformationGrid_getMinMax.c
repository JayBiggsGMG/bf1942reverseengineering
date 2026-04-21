/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::getMinMax
 * Entry: 0066ea9c
 * Naming: semantic
 */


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
  int iVar4;
  
  fVar1 = *(float *)param_6;
  fVar2 = *(float *)(param_5 + 4);
  fVar3 = *(float *)(param_6 + 4);
  *param_1 = (int)(((float)((double)CONCAT44(0x43300000,*(uint *)(this + 8) ^ 0x80000000) -
                           4503601774854144.0) * (*(float *)param_5 - *(float *)(this + 0x10))) /
                  *(float *)(this + 0x18));
  *param_2 = (int)(((float)((double)CONCAT44(0x43300000,*(uint *)(this + 8) ^ 0x80000000) -
                           4503601774854144.0) * (fVar1 - *(float *)(this + 0x10))) /
                  *(float *)(this + 0x18));
  *param_3 = (int)(((float)((double)CONCAT44(0x43300000,*(uint *)(this + 0xc) ^ 0x80000000) -
                           4503601774854144.0) * (fVar2 - *(float *)(this + 0x14))) /
                  *(float *)(this + 0x1c));
  *param_4 = (int)(((float)((double)CONCAT44(0x43300000,*(uint *)(this + 0xc) ^ 0x80000000) -
                           4503601774854144.0) * (fVar3 - *(float *)(this + 0x14))) /
                  *(float *)(this + 0x1c));
  *param_1 = *param_1 & ~(*param_1 >> 0x1f);
  *param_2 = *param_2 & ~(*param_2 >> 0x1f);
  *param_3 = *param_3 & ~(*param_3 >> 0x1f);
  *param_4 = *param_4 & ~(*param_4 >> 0x1f);
  iVar4 = *param_1;
  if (*(int *)(this + 8) <= iVar4) {
    iVar4 = *(int *)(this + 8) + -1;
  }
  *param_1 = iVar4;
  iVar4 = *param_2;
  if (*(int *)(this + 8) <= iVar4) {
    iVar4 = *(int *)(this + 8) + -1;
  }
  *param_2 = iVar4;
  iVar4 = *param_3;
  if (*(int *)(this + 0xc) <= iVar4) {
    iVar4 = *(int *)(this + 0xc) + -1;
  }
  *param_3 = iVar4;
  iVar4 = *param_4;
  if (*(int *)(this + 0xc) <= iVar4) {
    iVar4 = *(int *)(this + 0xc) + -1;
  }
  *param_4 = iVar4;
  return;
}


