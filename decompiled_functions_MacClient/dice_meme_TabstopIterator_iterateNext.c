/*
 * Program: Battlefield 1942
 * Function: dice::meme::TabstopIterator::iterateNext
 * Entry: 0051f450
 * Naming: semantic
 */


/* dice::meme::TabstopIterator::iterateNext(dice::meme::System&, dice::meme::Node*&,
   dice::meme::Rectangle&, dice::meme::Mode&) */

void __thiscall
dice::meme::TabstopIterator::iterateNext
          (TabstopIterator *this,System *param_1,Node **param_2,Rectangle *param_3,Mode *param_4)

{
  float fVar1;
  Node *pNVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  TabstopIterator *pTVar9;
  TabstopNode *pTVar10;
  char cVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  
  lVar15 = (longlong)(int)param_4;
  lVar14 = (longlong)(int)param_3;
  lVar13 = (longlong)(int)param_2;
  lVar12 = (longlong)(int)param_1;
  pTVar9 = (TabstopIterator *)FUN_007a44c8(this,lVar12,lVar13,lVar14,lVar15);
  pNVar2 = (Node *)*(undefined4 *)lVar13;
  if (pNVar2 != (Node *)0x0) {
    pTVar10 = classCast<dice::meme::TabstopNode,dice::meme::Node>(pNVar2);
    if ((pTVar10 != (TabstopNode *)0x0) &&
       (cVar11 = (**(code **)(*(int *)pTVar10 + 0xcc))(pTVar10,lVar12), cVar11 != '\0')) {
      iVar3 = *(int *)(pTVar9 + 0x1c);
      iVar5 = (int)lVar14;
      fVar8 = *(float *)(iVar5 + 0x14) * 0.5 + *(float *)(iVar5 + 0xc);
      dVar21 = (double)fVar8;
      fVar7 = *(float *)(iVar5 + 0x10) * 0.5 + *(float *)(iVar5 + 8);
      dVar20 = (double)fVar7;
      dVar19 = (double)(float)(dVar21 - (double)*(float *)(pTVar9 + 0x10));
      dVar18 = (double)(float)(dVar20 - (double)*(float *)(pTVar9 + 0xc));
      if (iVar3 == 8) {
        if (0.0 < dVar19) {
          dVar16 = (double)_fabs(dVar19);
          dVar17 = (double)(float)dVar16;
          dVar16 = (double)_fabs(dVar18);
          if ((double)(float)dVar16 < dVar17) {
            local_58 = (float)dVar20;
            local_54 = (float)dVar21;
            local_60 = (float)dVar18;
            local_5c = (float)dVar19;
            Check(pTVar9,&local_60,&local_58);
          }
        }
      }
      else if (iVar3 < 8) {
        if (iVar3 == 6) {
          if (dVar19 < 0.0) {
            dVar16 = (double)_fabs(dVar19);
            dVar17 = (double)(float)dVar16;
            dVar16 = (double)_fabs(dVar18);
            if ((double)(float)dVar16 < dVar17) {
              local_68 = (float)dVar20;
              local_64 = (float)dVar21;
              local_70 = (float)dVar18;
              local_6c = (float)dVar19;
              Check(pTVar9,&local_70,&local_68);
            }
          }
        }
        else if (iVar3 < 6) {
          if ((4 < iVar3) && (dVar18 < 0.0)) {
            dVar16 = (double)_fabs(dVar19);
            dVar17 = (double)(float)dVar16;
            dVar16 = (double)_fabs(dVar18);
            if (dVar17 < (double)(float)dVar16) {
              local_88 = (float)dVar20;
              local_84 = (float)dVar21;
              local_90 = (float)dVar18;
              local_8c = (float)dVar19;
              Check(pTVar9,&local_90,&local_88);
            }
          }
        }
        else if (0.0 < dVar18) {
          dVar16 = (double)_fabs(dVar19);
          dVar17 = (double)(float)dVar16;
          dVar16 = (double)_fabs(dVar18);
          if (dVar17 < (double)(float)dVar16) {
            local_78 = (float)dVar20;
            local_74 = (float)dVar21;
            local_80 = (float)dVar18;
            local_7c = (float)dVar19;
            Check(pTVar9,&local_80,&local_78);
          }
        }
      }
      else if (iVar3 == 0x10) {
        fVar1 = *(float *)(pTVar9 + 0x20);
        if (fVar1 == 0.0) {
          *(float *)(pTVar9 + 0x14) = fVar7;
          *(float *)(pTVar9 + 0x18) = fVar8;
          *(float *)(pTVar9 + 0x20) = 1.0;
          if (((double)*(float *)(pTVar9 + 0xc) == dVar20) &&
             ((double)*(float *)(pTVar9 + 0x10) == dVar21)) {
            bVar6 = true;
          }
          else {
            bVar6 = false;
          }
          if (bVar6) {
            *(float *)(pTVar9 + 0x20) = 2.0;
          }
        }
        else if (fVar1 == 1.0) {
          if (((double)*(float *)(pTVar9 + 0xc) == dVar20) &&
             ((double)*(float *)(pTVar9 + 0x10) == dVar21)) {
            bVar6 = true;
          }
          else {
            bVar6 = false;
          }
          if (bVar6) {
            *(float *)(pTVar9 + 0x20) = 2.0;
          }
        }
        else if (fVar1 == 2.0) {
          *(float *)(pTVar9 + 0x14) = fVar7;
          *(float *)(pTVar9 + 0x18) = fVar8;
          *(float *)(pTVar9 + 0x20) = 3.0;
        }
      }
      *(int *)(pTVar9 + 0x28) = *(int *)(pTVar9 + 0x28) + 1;
    }
    piVar4 = (int *)*(undefined4 *)lVar13;
    (**(code **)(*piVar4 + 0x54))(piVar4,lVar12,lVar15,lVar14,pTVar9);
  }
  FUN_007a4514();
  return;
}


