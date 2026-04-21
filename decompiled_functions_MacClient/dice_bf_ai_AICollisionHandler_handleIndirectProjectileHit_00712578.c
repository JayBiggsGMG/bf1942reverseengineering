/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::handleIndirectProjectileHit
 * Entry: 00712578
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::handleIndirectProjectileHit(dice::ref2::world::IPlayer*,
   dice::bf::ai::IAIObject*, dice::ref2::Pos3 const&, int) */

void dice::bf::ai::AICollisionHandler::handleIndirectProjectileHit
               (IPlayer *param_1,IAIObject *param_2,Pos3 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar10;
  int *piVar11;
  char cVar15;
  AIPlayer *this;
  int iVar12;
  int *piVar13;
  undefined8 uVar8;
  undefined4 *puVar14;
  ulonglong uVar9;
  longlong lVar16;
  int *piVar17;
  uint uVar18;
  ulonglong uVar19;
  FireObject *pFVar22;
  double dVar20;
  double dVar21;
  
  lVar16 = (longlong)(int)param_3;
  FUN_007a44c8(param_1);
  piVar17 = (int *)lVar16;
  puVar10 = (undefined4 *)(**(code **)(*piVar17 + 0x1c))(lVar16);
  piVar6 = IBotManager::instance;
  uVar1 = *puVar10;
  uVar2 = puVar10[1];
  uVar3 = puVar10[2];
  uVar19 = 0;
  dVar21 = 10.0;
  while( true ) {
    uVar9 = (**(code **)(*piVar6 + 8))(piVar6);
    if ((uVar9 & 0xffffffff) <= (uVar19 & 0xffffffff)) break;
    piVar11 = (int *)(**(code **)(*piVar6 + 0x14))(piVar6,uVar19);
    cVar15 = (**(code **)(*piVar11 + 200))();
    if (cVar15 == '\0') {
      this = (AIPlayer *)(**(code **)(*piVar11 + 0xb4))(piVar11);
      iVar12 = AIPlayer::getBFPlayer(this);
      if (*(int *)(param_2 + 0x8c) != *(int *)(iVar12 + 0x8c)) {
        uVar9 = (**(code **)(*piVar11 + 0xd0))(piVar11);
        if (((uVar9 & 0xffff) == 0) ||
           (piVar13 = (int *)(*informationManager + (int)(((uVar9 & 0xffff) - 1 & 0xffffffff) << 3))
           , (uVar9 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar13 + 1))) {
          iVar12 = 0;
        }
        else {
          iVar12 = *piVar13;
        }
        if (iVar12 != 0) {
          piVar13 = (int *)(**(code **)(**(int **)(iVar12 + 0x20) + 0x10))();
          puVar10 = (undefined4 *)(**(code **)(*piVar13 + 0x30))();
          dVar20 = (double)FUN_007118f0(*puVar10,puVar10[1],puVar10[2],uVar1,uVar2,uVar3);
          if (dVar20 < dVar21) {
            uVar8 = (**(code **)(*piVar11 + 0xd8))(piVar11);
            uVar9 = (**(code **)(*piVar17 + 0x58))(lVar16,uVar8);
            if (((uVar9 & 0xffff) == 0) ||
               (puVar5 = (uint *)(*informationManager +
                                 (int)(((uVar9 & 0xffff) - 1 & 0xffffffff) << 3)),
               (uVar9 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar5 + 1))) {
              uVar9 = 0;
            }
            else {
              uVar9 = (ulonglong)*puVar5;
            }
            (**(code **)(*IAITimer::instance + 8))();
            (**(code **)(*(int *)uVar9 + 0xc))(uVar9);
            if (uVar9 != 0) {
              if (uVar9 == 0xffffffffffffffdc) {
                iVar12 = 0;
              }
              else {
                iVar12 = ((int *)uVar9)[0xc];
              }
              if (iVar12 != 0) {
                if (FireObject::s_pool == 0x28) {
                  if (DAT_00a96494 == (undefined4 *)0x0) {
                    if (DAT_00a9648c == DAT_00a96488) {
                      puVar10 = (undefined4 *)0x0;
                    }
                    else {
                      DAT_00a9648c = DAT_00a9648c + 1;
                      puVar10 = operator_new(DAT_00a96484 * 0x2c + 4);
                      DAT_00a96494 = puVar10 + 0xc;
                      *puVar10 = DAT_00a96490;
                      iVar7 = 0x58;
                      DAT_00a96490 = puVar10;
                      DAT_00a96498 = DAT_00a96494;
                      for (uVar18 = 2; uVar18 < DAT_00a96484; uVar18 = uVar18 + 1) {
                        puVar14 = (undefined4 *)((int)puVar10 + iVar7 + 4);
                        *DAT_00a96498 = puVar14;
                        iVar7 = iVar7 + 0x2c;
                        DAT_00a96498 = puVar14;
                      }
                      puVar10 = puVar10 + 2;
                      *DAT_00a96498 = 0;
                    }
                  }
                  else {
                    puVar10 = DAT_00a96494 + 1;
                    DAT_00a96494 = (undefined4 *)*DAT_00a96494;
                  }
                }
                else {
                  puVar10 = operator_new(0x28);
                }
                if (puVar10 != (undefined4 *)0x0) {
                  uVar4 = *(undefined4 *)(iVar12 + 8);
                  _pFVar22 = (FireObject *)(**(code **)(*IAITimer::instance + 8))();
                  puVar14 = (undefined4 *)(**(code **)(*piVar17 + 0x1c))(lVar16);
                  FireObject::FireObject
                            (_pFVar22,0x3ff0000000000000,puVar10,*puVar14,puVar14[1],puVar14[2],
                             *(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),
                             *(undefined4 *)(param_4 + 8),uVar4);
                }
                (**(code **)(*piVar11 + 0x148))(piVar11,puVar10,0xffffffffffffffff);
              }
            }
          }
        }
      }
    }
    uVar19 = uVar19 + 1;
  }
  FUN_007a4514();
  return;
}


