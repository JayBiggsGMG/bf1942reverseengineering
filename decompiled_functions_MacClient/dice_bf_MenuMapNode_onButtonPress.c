/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::onButtonPress
 * Entry: 00555c6c
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::onButtonPress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

void dice::bf::MenuMapNode::onButtonPress
               (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5,int param_6
               )

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  bool bVar5;
  BFSpawnGroup *pBVar27;
  TransformNode *this;
  float *pfVar8;
  float *pfVar9;
  longlong lVar6;
  int iVar10;
  BFSpawnPointManager *this_00;
  int iVar11;
  char cVar12;
  undefined8 uVar7;
  longlong lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b0;
  uint uStack_ac;
  
  lVar13 = (longlong)param_5;
  lVar6 = (longlong)(int)param_2;
  this = (TransformNode *)FUN_007a44a8(param_1,lVar6,param_3,param_4,lVar13,param_6);
  if ((this[0x3d] != (TransformNode)0x0) && ((int)lVar13 == 1)) {
    bVar5 = false;
    if ((*(char *)(*(int *)(this + 0x24) + 0x344) != '\0') ||
       (*(char *)(*(int *)(this + 0x24) + 0x34c) != '\0')) {
      bVar5 = true;
    }
    if (!bVar5) {
      dVar14 = (double)_pow(2.299999952316284,
                            (double)(*(float *)(this + 0x44) * (1.0 - *(float *)(this + 0x40))));
      dVar20 = (double)(float)dVar14;
      fVar1 = 1.0 - *(float *)(this + 0x40);
      fVar4 = *(float *)(this + 0x40) * 0.5;
      dVar23 = (double)(*(float *)(this + 0x5c) * fVar1 + fVar4);
      dVar24 = (double)(*(float *)(this + 0x60) * fVar1 + fVar4);
      pfVar8 = (float *)meme::TransformNode::size(this);
      pfVar9 = (float *)meme::TransformNode::position(this);
      dVar14 = 1000.0;
      dVar15 = -(double)*(float *)(this + 100);
      dVar25 = (double)*pfVar9;
      dVar26 = (double)pfVar9[1];
      dVar17 = (double)*pfVar8;
      dVar18 = (double)pfVar8[1];
      if ((dVar15 <= 1000.0) && (dVar14 = dVar15, dVar15 < -1000.0)) {
        dVar14 = -1000.0;
      }
      dVar14 = (double)_cos(dVar14);
      dVar21 = (double)(float)(dVar20 * dVar17);
      dVar15 = -(double)*(float *)(this + 100);
      dVar19 = (double)(float)((double)(float)dVar14 / dVar21);
      dVar14 = 1000.0;
      if ((dVar15 <= 1000.0) && (dVar14 = dVar15, dVar15 < -1000.0)) {
        dVar14 = -1000.0;
      }
      dVar14 = (double)_sin(dVar14);
      dVar22 = (double)(float)(dVar20 * dVar18);
      dVar15 = -(double)*(float *)(this + 100);
      dVar20 = (double)(float)((double)(float)dVar14 / dVar22);
      dVar14 = 1000.0;
      if ((dVar15 <= 1000.0) && (dVar14 = dVar15, dVar15 < -1000.0)) {
        dVar14 = -1000.0;
      }
      dVar15 = (double)_sin(dVar14);
      dVar16 = -(double)*(float *)(this + 100);
      dVar14 = 1000.0;
      dVar15 = (double)(float)(-(double)(float)dVar15 / dVar21);
      if ((dVar16 <= 1000.0) && (dVar14 = dVar16, dVar16 < -1000.0)) {
        dVar14 = -1000.0;
      }
      dVar14 = (double)_cos(dVar14);
      dVar21 = (double)(float)((double)(float)dVar14 / dVar22);
      pfVar8 = (float *)meme::System::pointerPosition((System *)lVar6);
      dVar22 = (double)(float)(dVar17 * 0.5);
      dVar17 = (double)(float)(dVar18 * 0.5);
      dVar18 = (double)(*pfVar8 - ((float)(dVar25 + dVar22) - 400.0));
      dVar25 = (double)(pfVar8[1] - ((float)(dVar26 + dVar17) - 300.0));
      dVar14 = (double)_fabs(dVar18);
      if (((double)(float)dVar14 < dVar22) &&
         (dVar14 = (double)_fabs(dVar25), (double)(float)dVar14 < dVar17)) {
        local_d0 = (float)(dVar25 * dVar20 + (double)(float)(dVar18 * dVar19 + dVar23));
        local_cc = (float)(dVar25 * dVar21 + (double)(float)(dVar18 * dVar15 + dVar24));
        uStack_ac = Setup::getWorldSize();
        uStack_ac = uStack_ac ^ 0x80000000;
        local_b0 = 0x43300000;
        dVar14 = 3.4028234663852886e+38;
        dVar15 = (double)(1.0 / (float)((double)CONCAT44(0x43300000,uStack_ac) - 4503601774854144.0)
                         );
        lVar6 = getBFSpawnPointManager();
        if ((lVar6 != 0) &&
           (iVar10 = (**(code **)(*ref2::world::playerManager + 0x18))
                               (ref2::world::playerManager,*(undefined4 *)(this + 0x38)),
           iVar10 != 0)) {
          iVar2 = *(int *)(iVar10 + 0x8c);
          this_00 = (BFSpawnPointManager *)lVar6;
          BFSpawnPointManager::getGroup(this_00);
          iVar11 = BFSpawnPointManager::getGroupsForTeam(this_00,iVar2);
          dVar18 = (double)local_cc;
          dVar23 = 0.0;
          dVar20 = 4503601774854144.0;
          dVar17 = 0.02250000089406967;
          for (iVar2 = *(int *)(iVar11 + 8); iVar2 != iVar11 + 4; iVar2 = *(int *)(iVar2 + 4)) {
            uVar3 = *(uint *)(iVar2 + 8);
            BFSpawnPointManager::setGroup(this_00,uVar3);
            _pBVar27 = (BFSpawnGroup *)BFSpawnPointManager::getGroupPtr(this_00);
            if ((_pBVar27 != (BFSpawnGroup *)0x0) &&
               (cVar12 = BFSpawnGroup::getActive(_pBVar27,0), cVar12 != '\0')) {
              local_c0 = (float)dVar23;
              local_bc = (float)dVar23;
              local_b8 = (float)dVar23;
              cVar12 = (**(code **)(*game + 0xbc))();
              if (cVar12 == '\0') {
                pfVar8 = (float *)BFSpawnGroup::getPos(SUB84(_pBVar27,0));
                dVar25 = (double)pfVar8[2] * dVar15;
                dVar24 = (double)pfVar8[1] * dVar15;
                dVar26 = (double)*pfVar8 * dVar15;
              }
              else {
                local_e0 = (float)dVar23;
                local_dc = (float)dVar23;
                local_d8 = (float)dVar23;
                local_d4 = (float)dVar23;
                (**(code **)(*game + 0xc4))(game,&local_e0,&local_dc,&local_d8,&local_d4);
                uStack_ac = Setup::getWorldSize();
                uStack_ac = uStack_ac ^ 0x80000000;
                dVar21 = -(double)local_e0;
                local_b0 = 0x43300000;
                dVar19 = -(double)local_dc;
                fVar1 = (float)((double)CONCAT44(0x43300000,uStack_ac) - dVar20);
                dVar26 = (double)(fVar1 / local_d8);
                dVar25 = (double)(fVar1 / local_d4);
                pfVar8 = (float *)BFSpawnGroup::getPos(SUB84(_pBVar27,0));
                dVar24 = (double)pfVar8[1] * dVar15;
                dVar26 = (double)(float)(dVar26 * (double)(float)(dVar21 + (double)*pfVar8)) *
                         dVar15;
                dVar25 = (double)(float)(dVar25 * (double)(float)(dVar19 + (double)pfVar8[2])) *
                         dVar15;
              }
              local_b8 = (float)dVar25;
              local_bc = (float)dVar24;
              local_c0 = (float)dVar26;
              dVar24 = (double)_floor((double)local_c0);
              local_c0 = local_c0 - (float)dVar24;
              dVar24 = (double)_floor(-(double)local_b8);
              local_c8 = local_d0 - local_c0;
              local_b8 = -local_b8 - (float)dVar24;
              local_c4 = (float)(dVar18 - (double)local_b8);
              dVar24 = (double)(local_c8 * local_c8 + local_c4 * local_c4);
              if ((dVar24 < dVar17) && (dVar24 < dVar14)) {
                *(uint *)(this + 0xd8) = uVar3;
                dVar14 = dVar24;
              }
            }
          }
          if (*(char *)(iVar10 + 0x89) == '\0') {
            *(undefined4 *)(iVar10 + 0x90) =
                 *(undefined4 *)(*(int *)(menu::hudManager + 0x30) + 0x54);
            *(undefined4 *)(*(int *)(menu::hudManager + 0x30) + 0x58) =
                 *(undefined4 *)(*(int *)(menu::hudManager + 0x30) + 0x54);
          }
          *(undefined4 *)(this + 0xd4) = *(undefined4 *)(this + 0xd8);
          *(undefined4 *)(*(int *)(menu::hudManager + 0x30) + 0x14) = *(undefined4 *)(this + 0xd8);
        }
        uVar7 = 1;
        goto LAB_0055620c;
      }
      iVar10 = (**(code **)(*ref2::world::playerManager + 0x18))
                         (ref2::world::playerManager,*(undefined4 *)(this + 0x38));
      if ((iVar10 != 0) && (*(char *)(iVar10 + 0x89) == '\0')) {
        *(undefined4 *)(iVar10 + 0x90) = *(undefined4 *)(*(int *)(menu::hudManager + 0x30) + 0x58);
        *(undefined4 *)(*(int *)(menu::hudManager + 0x30) + 0x58) =
             *(undefined4 *)(*(int *)(menu::hudManager + 0x30) + 0x54);
      }
    }
  }
  uVar7 = 0;
LAB_0055620c:
  FUN_007a44f4(uVar7);
  return;
}


