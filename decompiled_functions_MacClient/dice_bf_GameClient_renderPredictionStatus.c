/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::renderPredictionStatus
 * Entry: 0040d990
 * Naming: semantic
 */


/* dice::bf::GameClient::renderPredictionStatus(dice::ref2::fx::IFont*, dice::ref2::Mat4&, float) */

void dice::bf::GameClient::renderPredictionStatus(IFont *param_1,Mat4 *param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  ICompositeObject *pIVar8;
  float *pfVar9;
  undefined4 *puVar10;
  char cVar11;
  longlong lVar12;
  undefined4 uVar13;
  int in_r5;
  int *piVar14;
  double extraout_f1;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  __tree_node_base *local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  string asStack_c4 [12];
  float local_b8;
  float local_b4;
  float local_b0;
  longlong local_a8;
  undefined4 local_a0;
  uint uStack_9c;
  longlong local_98;
  undefined4 local_90;
  uint uStack_8c;
  
  lVar12 = (longlong)(int)param_2;
  iVar4 = FUN_007a44bc((double)param_3,param_1);
  dVar20 = extraout_f1;
  iVar5 = (**(code **)(*ref2::io::networkManager + 0x60))();
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  if (*(int **)(iVar4 + 0x140) != (int *)0x0) {
    piVar6 = (int *)(**(code **)(**(int **)(iVar4 + 0x140) + 0x3c))();
    (**(code **)(*piVar6 + 0x30))();
  }
  local_e0 = *(__tree_node_base **)(iVar5 + 8);
  dVar19 = 4503601774854144.0;
  dVar22 = 1.1920928955078125e-07;
  dVar21 = 360000.0;
  dVar23 = 1.0;
  while (local_e0 != (__tree_node_base *)(iVar5 + 4)) {
    iVar1 = *(int *)(local_e0 + 0x10);
    piVar6 = *(int **)(iVar1 + 0xc);
    if (*(char *)(*(int *)*piVar6 + 0xc) != '\0') {
      for (; piVar6 != (int *)(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x10) * 0xc);
          piVar6 = piVar6 + 3) {
        for (piVar14 = (int *)*piVar6; piVar14 != (int *)(*piVar6 + piVar6[1] * 4);
            piVar14 = piVar14 + 1) {
          iVar2 = *(int *)(*piVar14 + 0x18);
          if (iVar2 != 0) {
            piVar3 = *(int **)(iVar2 + 8);
            if (piVar3 == (int *)0x0) {
              pIVar8 = (ICompositeObject *)0x0;
            }
            else {
              pIVar8 = (ICompositeObject *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
            }
            piVar7 = piVar3;
            if (pIVar8 != (ICompositeObject *)0x0) {
              piVar7 = (int *)ref2::world::getRootParent(pIVar8);
            }
            if (((piVar3 == piVar7) &&
                (piVar7 = (int *)(**(code **)(**(int **)(iVar4 + 0x140) + 0x3c))(), piVar3 != piVar7
                )) && (piVar3 != *(int **)(*(int *)(iVar4 + 0x140) + 0x78))) {
              if (piVar3 == (int *)0x0) {
                pIVar8 = (ICompositeObject *)0x0;
              }
              else {
                pIVar8 = (ICompositeObject *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
              }
              piVar7 = piVar3;
              if (pIVar8 != (ICompositeObject *)0x0) {
                piVar7 = (int *)ref2::world::getRootParent(pIVar8);
              }
              pfVar9 = (float *)(**(code **)(*piVar7 + 0x30))();
              local_b4 = *(float *)(in_r5 + 0x34) - pfVar9[1];
              local_b8 = *(float *)(in_r5 + 0x30) - *pfVar9;
              local_b0 = *(float *)(in_r5 + 0x38) - pfVar9[2];
              if ((double)(local_b0 * local_b0 + local_b8 * local_b8 + local_b4 * local_b4) <=
                  dVar21) {
                dVar17 = (double)(pfVar9[1] - *(float *)(in_r5 + 0x34));
                dVar16 = (double)(*pfVar9 - *(float *)(in_r5 + 0x30));
                dVar18 = (double)(pfVar9[2] - *(float *)(in_r5 + 0x38));
                dVar15 = (double)_sqrt((double)(float)(dVar18 * dVar18 +
                                                      (double)(float)(dVar16 * dVar16 +
                                                                     (double)(float)(dVar17 * dVar17
                                                                                    ))));
                dVar15 = (double)(float)dVar15;
                if (dVar15 < dVar22) {
                  dVar15 = 0.0010000000474974513;
                }
                dVar15 = (double)(float)(dVar23 / dVar15);
                if (dVar20 <= (double)(*(float *)(in_r5 + 0x28) * (float)(dVar18 * dVar15) +
                                      *(float *)(in_r5 + 0x20) * (float)(dVar16 * dVar15) +
                                      *(float *)(in_r5 + 0x24) * (float)(dVar17 * dVar15))) {
                  puVar10 = (undefined4 *)(**(code **)(*piVar3 + 0x30))(piVar3);
                  local_c8 = puVar10[2];
                  local_cc = puVar10[1];
                  local_d0 = *puVar10;
                  cVar11 = ref2::rend::TransformUtil::convertWorldPosToScreenPos
                                     ((Vec3 *)&local_d0,(Vec3 *)&local_dc,ref2::rend::renderView);
                  if (cVar11 == '\0') goto LAB_0040dd54;
                  local_a8 = (longlong)(int)local_dc;
                  local_a0 = 0x43300000;
                  local_98 = (longlong)(int)local_d8;
                  local_90 = 0x43300000;
                  uStack_9c = (int)local_dc ^ 0x80000000;
                  uStack_8c = (int)local_d8 ^ 0x80000000;
                  local_dc = (float)((double)CONCAT44(0x43300000,uStack_9c) - dVar19);
                  local_d8 = (float)((double)CONCAT44(0x43300000,uStack_8c) - dVar19);
                  if (*(int *)(iVar2 + 0x10) == -1) {
                    uVar13 = 0;
                  }
                  else {
                    uVar13 = *(undefined4 *)(&DAT_0092a1c0 + *(int *)(iVar2 + 0x10) * 4);
                  }
                  (**(code **)(*(int *)lVar12 + 0x28))(lVar12,uVar13);
                  ref2::formatString((char *)asStack_c4,"-=P=-");
                  (**(code **)(*(int *)lVar12 + 0x10))((double)local_dc,(double)local_d8,lVar12);
                  std::string::~string(asStack_c4);
                }
              }
            }
          }
        }
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_e0);
  }
LAB_0040dd54:
  FUN_007a4508();
  return;
}


