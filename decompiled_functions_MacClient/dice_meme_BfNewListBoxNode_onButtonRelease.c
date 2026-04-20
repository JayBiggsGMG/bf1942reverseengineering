/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::onButtonRelease
 * Entry: 005f9c58
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::onButtonRelease(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int) */

undefined8
dice::meme::BfNewListBoxNode::onButtonRelease
          (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  param_1[0x58] = (System)0x0;
  param_1[0xb4] = (System)0x0;
  param_1[0x60] = (System)0x0;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  if (param_5 == 1) {
    if (param_1[0xac] != (System)0x0) {
      param_1[0xac] = (System)0x0;
      return 0;
    }
    pfVar4 = (float *)System::pointerPosition((System *)param_2);
    if (((*pfVar4 < ((*(float *)(param_3 + 0x10) + *(float *)(param_3 + 8)) -
                    (*(float *)(param_1 + 0x20) + *(float *)(param_1 + 0xb0))) -
                    *(float *)(param_1 + 0xb0)) &&
        ((*(float *)(param_1 + 0x18) * 1.5 + *(float *)(param_3 + 0xc)) - 10.0 < pfVar4[1])) &&
       (pfVar4[1] <
        ((*(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x14)) - *(float *)(param_1 + 0x18) * 1.5
        ) + 10.0)) {
      iVar2 = *(int *)(*(BfListBoxData **)(param_1 + 0x14) + 8);
      iVar5 = BfListBoxData::getNumberOfRows(*(BfListBoxData **)(param_1 + 0x14));
      if (iVar5 < iVar2) {
        return 1;
      }
      fVar1 = *(float *)(param_1 + 0x3c);
      if ((((fVar1 - *(float *)(param_1 + 0x44) < 1.0) && (*(float *)(param_1 + 0x40) != 0.0)) &&
          ((fVar1 - *(float *)(param_1 + 0x40) < 1.0 &&
           ((param_1[0x78] != (System)0x0 && (*(float *)(param_4 + 4) < 0.0)))))) &&
         (*(int *)(param_1 + 0x48) == iVar2)) {
        local_38 = 0.0;
        local_40 = 1;
        local_3c = 0;
        local_34 = 0.0;
        local_30 = 0.0;
        piVar3 = *(int **)(param_1 + 0x34);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x44))(piVar3,param_2,param_3,param_4,&local_40);
        }
        *(float *)(param_1 + 0x44) = 0.0;
        *(float *)(param_1 + 0x40) = 0.0;
        *(float *)(param_1 + 0x3c) = 0.0;
        *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
        return 0;
      }
      *(float *)(param_1 + 0x40) = fVar1;
    }
  }
  return 1;
}


