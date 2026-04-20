/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::onButtonPress
 * Entry: 005f981c
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::onButtonPress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

undefined8
dice::meme::BfNewListBoxNode::onButtonPress
          (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  char cVar11;
  longlong lVar12;
  double dVar13;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined8 local_38;
  longlong local_30;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0;
  }
  if (param_5 == 6) {
    moveUp(param_1);
  }
  else if (param_5 == 8) {
    moveDown((BfNewListBoxNode *)param_1,(System *)param_2,(Rectangle *)param_3);
  }
  else if ((((param_5 != 0x12) || (0.0 <= *(float *)(param_4 + 4))) ||
           (*(int *)(param_1 + 0x10) < *(int *)(*(int *)(param_1 + 0x14) + 8))) ||
          (param_1[0x78] == (System)0x0)) {
    if (param_5 == 0x13) {
      scrollUp(param_1);
    }
    else if (param_5 == 0x14) {
      scrollDown(param_1);
    }
    else if (param_5 == 0xb) {
      pageUp(param_1);
    }
    else if (param_5 == 0xc) {
      pageDown((BfNewListBoxNode *)param_1,(System *)param_2);
    }
    else if (param_5 == 1) {
      if (param_1[0xac] != (System)0x0) {
        param_1[0xac] = (System)0x0;
        return 0;
      }
      if (param_1[0xb4] != (System)0x0) {
        return 0;
      }
      param_1[0xb4] = (System)0x1;
      pfVar9 = (float *)System::pointerPosition((System *)param_2);
      fVar2 = *(float *)(param_1 + 0xb0);
      fVar6 = ((*(float *)(param_3 + 0x10) + *(float *)(param_3 + 8)) -
              (*(float *)(param_1 + 0x20) + fVar2)) - 4.0;
      fVar3 = *pfVar9;
      fVar4 = pfVar9[1];
      fVar7 = (*(float *)(param_1 + 0x18) * 2.0 + *(float *)(param_3 + 0xc)) - 2.0;
      fVar8 = ((*(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x14)) -
              *(float *)(param_1 + 0x18) * 2.0) + 2.0;
      if (((fVar3 < fVar6) ||
          (((*(float *)(param_3 + 0x10) + *(float *)(param_3 + 8)) - fVar2) + 4.0 < fVar3)) ||
         ((fVar8 < fVar4 || (fVar4 < fVar7)))) {
        if (param_1[0x78] == (System)0x0) {
          return 0;
        }
        if (((fVar3 < fVar6 - fVar2) && (fVar7 - 10.0 < fVar4)) && (fVar4 < fVar8 + 10.0)) {
          if (param_1[0x78] != (System)0x0) {
            *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x3c);
            dVar13 = (double)_fabs((double)(*(float *)(param_3 + 0xc) - fVar4));
            fVar2 = *(float *)(param_1 + 0x18);
            fVar3 = *(float *)(*(BfListBoxData **)(param_1 + 0x14) + 0x20);
            uVar1 = (uint)(((float)dVar13 - fVar2) / fVar2);
            local_38 = (double)(longlong)(int)uVar1;
            if (fVar3 != 0.0) {
              local_38 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
              uVar1 = (uint)((((float)dVar13 - fVar2) -
                             (float)(local_38 - 4503601774854144.0) * fVar3) / (fVar2 + fVar3));
              local_30 = (longlong)(int)uVar1;
            }
            lVar12 = (ulonglong)uVar1 + (ulonglong)*(uint *)(param_1 + 8);
            iVar10 = BfListBoxData::getNumberOfRows(*(BfListBoxData **)(param_1 + 0x14));
            if (iVar10 <= (int)lVar12) {
              lVar12 = BfListBoxData::getNumberOfRows(*(BfListBoxData **)(param_1 + 0x14));
              lVar12 = lVar12 + -1;
            }
            (**(code **)(**(int **)(param_1 + 0x14) + 0x74))(*(int **)(param_1 + 0x14),lVar12);
            if (*(int *)(param_1 + 0x48) == -1) {
              *(int *)(param_1 + 0x48) = (int)lVar12;
            }
            local_50 = 1;
            local_4c = 0;
            local_48 = 0.0;
            local_44 = 0.0;
            local_40 = 0.0;
            piVar5 = *(int **)(param_1 + 0x38);
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 0x44))(piVar5,param_2,param_3,param_4,&local_50);
            }
          }
          cVar11 = (**(code **)(**(int **)(param_1 + 0x14) + 0x78))
                             (*(int **)(param_1 + 0x14),param_2);
          if (cVar11 != '\0') {
            (**(code **)(*(int *)param_2 + 0xa0))
                      (0x3ff0000000000000,param_2,*(undefined4 *)(param_1 + 0x54));
            return 1;
          }
          (**(code **)(*(int *)param_2 + 0xa0))
                    (0x3ff0000000000000,param_2,*(undefined4 *)(param_1 + 0x50));
        }
      }
      else {
        fVar2 = *(float *)(param_1 + 0x28);
        if ((fVar4 < fVar2) || (fVar2 + *(float *)(param_1 + 0x2c) < fVar4)) {
          if (fVar4 < fVar2) {
            if (fVar4 <= fVar2 + *(float *)(param_1 + 0x2c)) {
              pageUp(param_1);
            }
          }
          else {
            pageDown((BfNewListBoxNode *)param_1,(System *)param_2);
          }
        }
        else {
          param_1[0x58] = (System)0x1;
          *(float *)(param_1 + 0x24) = fVar4;
        }
      }
    }
  }
  else {
    param_1[0xac] = (System)0x1;
  }
  return 0;
}


