// Original: getSquareId
// Cleaned: getSquareId
// Address: 0x08659A40


/* dice::bf::ai::SAIMap::getSquareId(int&, int&, dice::ref2::Vec3) const */

undefined4
dice::bf::ai::SAIMap::getSquareId
          (int param_1,int *param_2,int *param_3,float param_4,undefined4 param_5,float param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  
  fVar2 = *(float *)(param_1 + 0x10);
  fVar3 = *(float *)(param_1 + 0x18);
  *param_2 = (int)ROUND((float)*(int *)(param_1 + 4) *
                        ((param_4 - *(float *)(param_1 + 0xc)) /
                        (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0xc))));
  iVar1 = (int)ROUND((float)*(int *)(param_1 + 8) * ((param_6 - fVar2) / (fVar3 - fVar2)));
  *param_3 = iVar1;
  if ((((*param_2 < 0) || (*(int *)(param_1 + 4) <= *param_2)) || (iVar1 < 0)) ||
     (*(int *)(param_1 + 8) <= iVar1)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

