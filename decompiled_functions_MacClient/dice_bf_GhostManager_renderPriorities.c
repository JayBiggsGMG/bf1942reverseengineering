/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::renderPriorities
 * Entry: 003def00
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003defe0) */
/* dice::bf::GhostManager::renderPriorities(dice::ref2::fx::IFont*, dice::ref2::Mat4&, float) */

void dice::bf::GhostManager::renderPriorities(IFont *param_1,Mat4 *param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  ICompositeObject *pIVar5;
  float *pfVar6;
  undefined4 *puVar7;
  char cVar8;
  longlong lVar9;
  int in_r5;
  double extraout_f1;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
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
  
  lVar9 = (longlong)(int)param_2;
  iVar2 = FUN_007a44b8((double)param_3,param_1);
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_e0 = *(__tree_node_base **)(iVar2 + 0x38);
  dVar14 = 4503601774854144.0;
  dVar15 = 10000.0;
  dVar18 = 1.1920928955078125e-07;
  dVar17 = 160000.0;
  dVar19 = 1.0;
  dVar16 = extraout_f1;
  while (local_e0 != (__tree_node_base *)(iVar2 + 0x34)) {
    iVar1 = *(int *)(local_e0 + 0x10);
    if (((*(char *)(iVar1 + 0x44) == '\0') && (*(char *)(iVar1 + 0x54) != '\0')) &&
       (piVar3 = (int *)(**(code **)(*ref2::io::networkManager + 0x28))
                                  (ref2::io::networkManager,*(undefined2 *)(iVar1 + 8)),
       piVar3 != (int *)0x0)) {
      pIVar5 = (ICompositeObject *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      piVar4 = piVar3;
      if (pIVar5 != (ICompositeObject *)0x0) {
        piVar4 = (int *)ref2::world::getRootParent(pIVar5);
      }
      if (piVar3 == piVar4) {
        if (piVar3 == (int *)0x0) {
          pIVar5 = (ICompositeObject *)0x0;
        }
        else {
          pIVar5 = (ICompositeObject *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
        piVar4 = piVar3;
        if (pIVar5 != (ICompositeObject *)0x0) {
          piVar4 = (int *)ref2::world::getRootParent(pIVar5);
        }
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x30))();
        local_b4 = *(float *)(in_r5 + 0x34) - pfVar6[1];
        local_b8 = *(float *)(in_r5 + 0x30) - *pfVar6;
        local_b0 = *(float *)(in_r5 + 0x38) - pfVar6[2];
        if ((double)(local_b0 * local_b0 + local_b8 * local_b8 + local_b4 * local_b4) <= dVar17) {
          dVar12 = (double)(pfVar6[1] - *(float *)(in_r5 + 0x34));
          dVar11 = (double)(*pfVar6 - *(float *)(in_r5 + 0x30));
          dVar13 = (double)(pfVar6[2] - *(float *)(in_r5 + 0x38));
          dVar10 = (double)_sqrt((double)(float)(dVar13 * dVar13 +
                                                (double)(float)(dVar11 * dVar11 +
                                                               (double)(float)(dVar12 * dVar12))));
          dVar10 = (double)(float)dVar10;
          if (dVar10 < dVar18) {
            dVar10 = 0.0010000000474974513;
          }
          dVar10 = (double)(float)(dVar19 / dVar10);
          if (dVar16 <= (double)(*(float *)(in_r5 + 0x28) * (float)(dVar13 * dVar10) +
                                *(float *)(in_r5 + 0x20) * (float)(dVar11 * dVar10) +
                                *(float *)(in_r5 + 0x24) * (float)(dVar12 * dVar10))) {
            puVar7 = (undefined4 *)(**(code **)(*piVar3 + 0x30))(piVar3);
            local_c8 = puVar7[2];
            local_cc = puVar7[1];
            local_d0 = *puVar7;
            cVar8 = ref2::rend::TransformUtil::convertWorldPosToScreenPos
                              ((Vec3 *)&local_d0,(Vec3 *)&local_dc,ref2::rend::renderView);
            if (cVar8 == '\0') break;
            local_a8 = (longlong)(int)local_dc;
            local_a0 = 0x43300000;
            local_98 = (longlong)(int)local_d8;
            local_90 = 0x43300000;
            uStack_9c = (int)local_dc ^ 0x80000000;
            uStack_8c = (int)local_d8 ^ 0x80000000;
            local_dc = (float)((double)CONCAT44(0x43300000,uStack_9c) - dVar14);
            local_d8 = (float)((double)CONCAT44(0x43300000,uStack_8c) - dVar14);
            dVar10 = (double)*(float *)(iVar1 + 0x48);
            if (dVar15 != dVar10) {
              if (dVar10 < (double)*(float *)(iVar2 + 0xbc)) {
                *(float *)(iVar2 + 0xbc) = *(float *)(iVar1 + 0x48);
              }
              if (*(float *)(iVar2 + 0xb8) < *(float *)(iVar1 + 0x48)) {
                *(float *)(iVar2 + 0xb8) = *(float *)(iVar1 + 0x48);
              }
            }
            ref2::formatString((char *)asStack_c4,"ghost %d Prio: %f PrioBoost: %f sent:%d",
                               (ulonglong)*(ushort *)(iVar1 + 8),
                               (ulonglong)(double)*(float *)(iVar1 + 0x48) >> 0x20,
                               (ulonglong)(double)*(float *)(iVar1 + 0x48) & 0xffffffff,
                               (ulonglong)(double)*(float *)(iVar1 + 0x4c) >> 0x20,
                               (ulonglong)(double)*(float *)(iVar1 + 0x4c) & 0xffffffff,
                               (ulonglong)*(byte *)(iVar1 + 0x55));
            (**(code **)(*(int *)lVar9 + 0x10))((double)local_dc,(double)local_d8,lVar9);
            std::string::~string(asStack_c4);
          }
        }
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_e0);
  }
  FUN_007a4504();
  return;
}


