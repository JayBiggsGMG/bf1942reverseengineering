/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAIMap::getSquareId
 * Entry: 00617610
 * Naming: semantic
 */


/* dice::bf::ai::SAIMap::getSquareId(int&, int&, dice::ref2::Vec3) const */

undefined8
dice::bf::ai::SAIMap::getSquareId
          (int param_1,int *param_2,int *param_3,float param_4,undefined8 param_5,float param_6)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x18);
  uVar3 = *(uint *)(param_1 + 8);
  uVar4 = *(uint *)(param_1 + 4);
  *param_2 = (int)((float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0) *
                  ((param_4 - *(float *)(param_1 + 0xc)) /
                  (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0xc))));
  *param_3 = (int)((float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0) *
                  ((param_6 - fVar1) / (fVar2 - fVar1)));
  if ((((*param_2 < 0) || ((int)uVar4 <= *param_2)) || (*param_3 < 0)) || ((int)uVar3 <= *param_3))
  {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


