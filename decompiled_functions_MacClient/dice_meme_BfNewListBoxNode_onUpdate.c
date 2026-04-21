/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::onUpdate
 * Entry: 005f90f4
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

void dice::meme::BfNewListBoxNode::onUpdate
               (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  float fVar1;
  System *pSVar2;
  int iVar3;
  BfListBoxData *pBVar4;
  Rectangle *pRVar5;
  uint uVar6;
  System *this;
  int iVar7;
  System *this_00;
  int *piVar8;
  char cVar13;
  float *pfVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  longlong lVar14;
  longlong lVar15;
  undefined8 in_r6;
  int iVar16;
  double extraout_f1;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 auStack_90 [4];
  undefined4 local_8c;
  System *local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  longlong local_60;
  
  lVar15 = (longlong)(int)param_3;
  lVar14 = (longlong)(int)param_2;
  this = (System *)FUN_007a44cc((double)param_4,param_1,lVar14,lVar15);
  pRVar5 = (Rectangle *)in_r6;
  local_70 = 0x43300000;
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(pRVar5 + 0x10);
  local_68 = 0x43300000;
  *(float *)(this + 0x3c) = (float)((double)*(float *)(this + 0x3c) + extraout_f1);
  if ((*(int *)(this + 0x48) != -1) && (1.0 < *(float *)(this + 0x3c) - *(float *)(this + 0x44))) {
    *(undefined4 *)(this + 0x48) = 0xffffffff;
  }
  piVar8 = *(int **)(this + 0x14);
  if (piVar8 != (int *)0x0) {
    dVar17 = extraout_f1;
    if (((*(char *)(piVar8 + 0xc) == '\0') && (piVar8[2] == -1)) &&
       (iVar7 = (**(code **)(*piVar8 + 0x6c))(piVar8,lVar14), 0 < iVar7)) {
      (**(code **)(**(int **)(this + 0x14) + 0x74))(*(int **)(this + 0x14),0);
    }
    dVar18 = 0.0;
    for (pSVar2 = *(System **)(this + 0x70); this_00 = (System *)lVar14, pSVar2 != this + 0x6c;
        pSVar2 = *(System **)(pSVar2 + 4)) {
      switch(*(undefined4 *)(pSVar2 + 8)) {
      case 1:
        moveUp(this);
        break;
      case 2:
        moveDown((BfNewListBoxNode *)this,this_00,pRVar5);
        break;
      case 3:
        scrollUp(this);
        break;
      case 4:
        scrollDown(this);
        break;
      case 5:
        pageUp(this);
        break;
      case 6:
        pageDown((BfNewListBoxNode *)this,this_00);
        break;
      case 7:
        if (this[0x78] != (System)0x0) {
          local_84 = 1;
          local_80 = 0;
          local_7c = (float)dVar18;
          local_78 = (float)dVar18;
          local_74 = (float)dVar18;
          piVar8 = *(int **)(this + 0x38);
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 0x44))(piVar8,lVar14,in_r6,lVar15,&local_84);
          }
        }
        break;
      case 8:
        this[0xf4] = (System)0x1;
      }
    }
    local_88 = this + 0x6c;
    local_8c = *(undefined4 *)(this + 0x70);
    std::__list_deleter<int,std::allocator<int>>::erase(auStack_90,this + 0x68,&local_8c,&local_88);
    if (this[0x58] == (System)0x0) {
      if (this[0x60] == (System)0x0) {
        pfVar9 = (float *)System::pointerPosition(this_00);
        dVar18 = (double)*pfVar9;
        fVar1 = pfVar9[1];
        if (((double)*(float *)(pRVar5 + 8) < dVar18) &&
           (dVar18 < (double)((float)((double)*(float *)(pRVar5 + 0x10) +
                                     (double)*(float *)(pRVar5 + 8)) - 20.0))) {
          if ((*(float *)(this + 0x18) + *(float *)(pRVar5 + 0xc) < fVar1) &&
             (fVar1 < -(*(float *)(this + 0x18) * 1.5 -
                       (*(float *)(pRVar5 + 0x14) + *(float *)(pRVar5 + 0xc))))) {
            if ((dVar18 == (double)*(float *)(this + 0xbc)) && (fVar1 == *(float *)(this + 0xc0))) {
              *(float *)(this + 0xb8) = (float)((double)*(float *)(this + 0xb8) + dVar17);
            }
            else {
              *(float *)(this + 0xbc) = *pfVar9;
              *(float *)(this + 0xc0) = fVar1;
              *(float *)(this + 0xb8) = 0.0;
            }
            if (*(float *)(this + 0xb8) <= 1.0) {
              this[0xc4] = (System)0x0;
            }
            else {
              dVar17 = (double)_fabs((double)(*(float *)(pRVar5 + 0xc) - fVar1));
              dVar19 = 4503601774854144.0;
              iVar7 = (int)(((float)dVar17 - *(float *)(this + 0x18)) / *(float *)(this + 0x18));
              local_60 = (longlong)iVar7;
              *(int *)(this + 200) = iVar7 + *(int *)(this + 8);
              for (iVar7 = 1; pBVar4 = *(BfListBoxData **)(this + 0x14),
                  iVar7 <= *(int *)(pBVar4 + 0x5c); iVar7 = iVar7 + 1) {
                uVar10 = BfListBoxData::getColData(pBVar4,iVar7);
                *(undefined4 *)(pBVar4 + 0x60) = uVar10;
                iVar16 = *(int *)(*(int *)(this + 0x14) + 0x60);
                if (iVar16 == 0) {
                  uVar6 = 0;
                  iVar16 = 0;
                }
                else {
                  uVar6 = *(uint *)(iVar16 + 0x10);
                  iVar16 = *(int *)(iVar16 + 0x10);
                }
                if (iVar16 == 0) {
                  uVar6 = (uint)*(float *)(this + 0x74);
                  local_60 = (longlong)(int)uVar6;
                }
                dVar17 = (double)_fabs((double)*(float *)(pRVar5 + 8));
                uStack_64 = uVar6 ^ 0x80000000;
                if ((float)(dVar18 + (double)(float)dVar17) <
                    (float)((double)(CONCAT44(local_68,uVar6) ^ 0x80000000) - dVar19)) {
                  *(int *)(this + 0xcc) = iVar7 + -1;
                  break;
                }
              }
              this[0xc4] = (System)0x1;
            }
            goto LAB_005f9804;
          }
        }
        this[0xc4] = (System)0x0;
      }
      else {
        pfVar9 = (float *)System::pointerPosition(this_00);
        dVar19 = (double)*pfVar9;
        dVar18 = (double)*(float *)(this + 0x24);
        dVar17 = (double)_fabs((double)(float)(dVar18 - dVar19));
        iVar7 = (int)dVar17;
        local_60 = (longlong)iVar7;
        if (iVar7 != 0) {
          if ((dVar18 <= dVar19) || (dVar19 <= (double)*(float *)(pRVar5 + 8))) {
            dVar17 = 4503601774854144.0;
            dVar18 = 3.0;
            for (iVar16 = *(int *)(this + 100); pBVar4 = *(BfListBoxData **)(this + 0x14),
                iVar16 < *(int *)(pBVar4 + 0x5c); iVar16 = iVar16 + 1) {
              uVar10 = BfListBoxData::getColData(pBVar4,iVar16);
              *(undefined4 *)(pBVar4 + 0x60) = uVar10;
              iVar3 = *(int *)(*(int *)(this + 0x14) + 0x60);
              if (iVar3 == 0) {
                iVar11 = 0;
                uVar6 = 0;
              }
              else {
                iVar11 = *(int *)(iVar3 + 0x10);
                uVar6 = *(uint *)(iVar3 + 0x18);
              }
              uStack_6c = uVar6 ^ 0x80000000;
              uVar12 = iVar11 + iVar7;
              uStack_64 = uVar12 ^ 0x80000000;
              if (((float)((double)(CONCAT44(local_68,uVar12) ^ 0x80000000) - dVar17) <
                   -(float)(dVar18 * (double)*(float *)(this + 0x20) -
                           (double)(*(float *)(pRVar5 + 0x10) -
                                   (float)((double)(CONCAT44(local_70,uVar6) ^ 0x80000000) - dVar17)
                                   ))) && (iVar3 != 0)) {
                *(uint *)(iVar3 + 0x10) = uVar12;
              }
            }
          }
          else {
            dVar18 = 4503601774854144.0;
            dVar17 = 3.0;
            for (iVar16 = *(int *)(this + 100); pBVar4 = *(BfListBoxData **)(this + 0x14),
                iVar16 < *(int *)(pBVar4 + 0x5c); iVar16 = iVar16 + 1) {
              uVar10 = BfListBoxData::getColData(pBVar4,iVar16);
              *(undefined4 *)(pBVar4 + 0x60) = uVar10;
              iVar3 = *(int *)(*(int *)(this + 0x14) + 0x60);
              if (iVar3 == 0) {
                iVar11 = 0;
              }
              else {
                iVar11 = *(int *)(iVar3 + 0x10);
              }
              uStack_64 = iVar11 + iVar7 ^ 0x80000000;
              if (iVar3 == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = *(uint *)(iVar3 + 0x18);
              }
              uStack_6c = uVar6 ^ 0x80000000;
              if (((float)((double)(CONCAT44(local_68,iVar11 + iVar7) ^ 0x80000000) - dVar18) <
                   -(float)(dVar17 * (double)*(float *)(this + 0x20) -
                           (double)(*(float *)(pRVar5 + 0x10) -
                                   (float)((double)(CONCAT44(local_70,uVar6) ^ 0x80000000) - dVar18)
                                   ))) && (iVar3 != 0)) {
                *(int *)(iVar3 + 0x10) = iVar11 - iVar7;
              }
            }
          }
        }
        *(float *)(this + 0x24) = (float)dVar19;
      }
    }
    else {
      iVar7 = System::pointerPosition(this_00);
      fVar1 = *(float *)(this + 0x5c);
      dVar18 = (double)*(float *)(iVar7 + 4);
      *(float *)(this + 0x5c) = (float)((double)fVar1 + dVar17);
      if (0.25 < (float)((double)fVar1 + dVar17)) {
        piVar8 = (int *)(**(code **)(*ref2::io::inputDeviceManager + 0x10))
                                  (ref2::io::inputDeviceManager,1);
        if ((piVar8 != (int *)0x0) &&
           (cVar13 = (**(code **)(*piVar8 + 0x4c))(piVar8,1), cVar13 == '\0')) {
          this[0x58] = (System)0x0;
        }
        *(float *)(this + 0x5c) = 0.0;
      }
      if (this[0x58] != (System)0x0) {
        dVar17 = (double)_fabs(dVar18);
        dVar21 = (double)*(float *)(this + 0x24);
        dVar19 = (double)(float)dVar17;
        dVar17 = (double)_fabs(dVar21);
        uStack_6c = *(uint *)(this + 0xc) ^ 0x80000000;
        dVar20 = (double)(float)((double)(float)dVar17 - dVar19);
        dVar19 = (double)(((*(float *)(this + 0x1c) + *(float *)(pRVar5 + 0xc) +
                           *(float *)(pRVar5 + 0x14)) /
                          (float)((double)(CONCAT44(local_70,*(uint *)(this + 0xc)) ^ 0x80000000) -
                                 4503601774854144.0)) * *(float *)(*(int *)(this + 0x14) + 0x2c));
        dVar17 = (double)_fabs(dVar20);
        if ((dVar19 < (double)(float)dVar17) && (0.0 < dVar19)) {
          if (dVar20 < 0.0) {
            dVar20 = -dVar20;
          }
          if (dVar18 <= dVar21) {
            for (; dVar19 < dVar20; dVar20 = (double)(float)(dVar20 - dVar19)) {
              scrollUp(this);
            }
            *(float *)(this + 0x24) = (float)dVar18;
          }
          else {
            for (; dVar19 < dVar20; dVar20 = (double)(float)(dVar20 - dVar19)) {
              scrollDown(this);
            }
            *(float *)(this + 0x24) = (float)dVar18;
          }
        }
      }
    }
  }
LAB_005f9804:
  FUN_007a4518(1);
  return;
}


