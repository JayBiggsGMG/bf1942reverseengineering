// Original: handleIndirectProjectileHit
// Cleaned: handleIndirectProjectileHit
// Address: 0x0846B570


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AICollisionHandler::handleIndirectProjectileHit(dice::ref2::world::IPlayer*,
   dice::bf::ai::IAIObject*, dice::ref2::Pos3 const&, int) */

void dice::bf::ai::AICollisionHandler::handleIndirectProjectileHit
               (IPlayer *param_1,IAIObject *param_2,Pos3 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  AIPlayer *this;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  FireObject *pFVar12;
  undefined4 extraout_ECX;
  int *unaff_EDI;
  longdouble lVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  int local_68;
  uint local_60;
  
  puVar6 = (undefined4 *)(**(code **)(*(int *)param_3 + 0x1c))(param_3);
  piVar4 = IBotManager::instance;
  uVar1 = *puVar6;
  uVar2 = puVar6[1];
  uVar3 = puVar6[2];
  local_60 = 0;
  while( true ) {
    uVar7 = (**(code **)(*piVar4 + 8))(piVar4);
    if (uVar7 <= local_60) break;
    unaff_EDI = (int *)(**(code **)(*piVar4 + 0x14))(piVar4,local_60,unaff_EDI,unaff_EDI);
    cVar5 = (**(code **)(*unaff_EDI + 200))(unaff_EDI);
    if (cVar5 == '\0') {
      iVar9 = *(int *)(param_2 + 0x7c);
      this = (AIPlayer *)(**(code **)(*unaff_EDI + 0xb4))(unaff_EDI);
      iVar8 = AIPlayer::getBFPlayer(this);
      piVar10 = informationManager;
      if (iVar9 != *(int *)(iVar8 + 0x7c)) {
        uVar7 = (**(code **)(*unaff_EDI + 0xd0))(unaff_EDI);
        if (((uVar7 & 0xffff) == 0) ||
           (iVar9 = *piVar10 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar9 + -2) != uVar7 >> 0x10)
           ) {
          iVar9 = 0;
        }
        else {
          iVar9 = *(int *)(iVar9 + -8);
        }
        if (iVar9 != 0) {
          piVar10 = (int *)(**(code **)(**(int **)(iVar9 + 0x20) + 0x10))(*(int **)(iVar9 + 0x20));
          puVar6 = (undefined4 *)(**(code **)(*piVar10 + 0x38))(piVar10);
          lVar13 = (longdouble)
                   (anonymous_namespace)::objFireLineDist
                             (*puVar6,puVar6[1],puVar6[2],uVar1,uVar2,uVar3,*(undefined4 *)param_4,
                              *(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8));
          piVar10 = informationManager;
          if (lVar13 < (longdouble)_DAT_0866d614) {
            iVar9 = *(int *)param_3;
            uVar11 = (**(code **)(*unaff_EDI + 0xd8))(unaff_EDI);
            uVar7 = (**(code **)(iVar9 + 0x58))(param_3,uVar11);
            if (((uVar7 & 0xffff) == 0) ||
               (iVar9 = *piVar10 + (uVar7 & 0xffff) * 8,
               (uint)*(ushort *)(iVar9 + -2) != uVar7 >> 0x10)) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = *(int **)(iVar9 + -8);
            }
            lVar13 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            (**(code **)(*piVar10 + 0xc))(piVar10,(float)lVar13);
            local_68 = 0;
            if (piVar10 != (int *)0xffffffdc) {
              local_68 = piVar10[0xc];
            }
            if (local_68 != 0) {
              uVar17 = 0x28;
              uVar11 = extraout_ECX;
              uVar14 = extraout_ECX;
              pFVar12 = (FireObject *)MemoryPool::allocate((MemoryPool *)FireObject::s_pool,0x28);
              lVar13 = (longdouble)
                       (**(code **)(*IAITimer::instance + 8))
                                 (IAITimer::instance,uVar17,uVar11,uVar14,pFVar12);
              uVar11 = *(undefined4 *)(local_68 + 8);
              fVar18 = (float)lVar13;
              uVar19 = 0x3f800000;
              uVar16 = 0;
              uVar14 = *(undefined4 *)param_4;
              uVar17 = *(undefined4 *)(param_4 + 4);
              uVar15 = *(undefined4 *)(param_4 + 8);
              puVar6 = (undefined4 *)(**(code **)(*(int *)param_3 + 0x1c))(param_3);
              FireObject::FireObject
                        (pFVar12,*puVar6,puVar6[1],puVar6[2],uVar14,uVar17,uVar15,uVar11,uVar16,
                         fVar18,uVar19);
              (**(code **)(*unaff_EDI + 0x148))(unaff_EDI,pFVar12,0xffffffff);
            }
          }
        }
      }
    }
    local_60 = local_60 + 1;
  }
  return;
}

