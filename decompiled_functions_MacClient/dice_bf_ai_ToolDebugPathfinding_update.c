/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::update
 * Entry: 0060ba74
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::update(float) */

void dice::bf::ai::ToolDebugPathfinding::update(float param_1)

{
  int *piVar1;
  ulonglong uVar2;
  ToolDebugPathfinding *in_r3;
  int iVar3;
  int *piVar4;
  char cVar5;
  ToolDebugPathfinding TVar6;
  Vec3 *in_r5;
  longlong lVar7;
  undefined4 *puVar8;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  uint local_104;
  uint local_100;
  undefined4 local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  undefined1 auStack_c8 [32];
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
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
  float local_50;
  float local_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  
  piVar1 = IAIPathfinding::instance;
  uVar2 = ZEXT48(&stack0x00000000);
  local_48 = 0x43300000;
  local_40 = 0x43300000;
  if ((((in_r3[0x18] != (ToolDebugPathfinding)0x0) && (IAIPathfinding::instance != (int *)0x0)) &&
      (-1 < *(int *)(in_r3 + 8))) &&
     (iVar3 = (**(code **)(*IAIPathfinding::instance + 0x10))
                        ((double)param_1,IAIPathfinding::instance), *(int *)(in_r3 + 8) < iVar3)) {
    piVar4 = (int *)(**(code **)(**(int **)(in_r3 + 0x14) + 0x38))();
    if (piVar4 != (int *)0x0) {
      in_r5 = auStack_c8;
      (**(code **)(*piVar4 + 0xc))(0);
      *(undefined4 *)(in_r3 + 0x1c) = local_98;
      *(undefined4 *)(in_r3 + 0x20) = local_94;
      *(undefined4 *)(in_r3 + 0x24) = local_90;
    }
    if (in_r3[0x60] != (ToolDebugPathfinding)0x0) {
      iVar3 = *(int *)(in_r3 + 0x10);
      if (iVar3 == 1) {
        pathfinding_strategicSearch((int)in_r3,*(Vec3 **)(in_r3 + 8),in_r3 + 0x48,0.0);
      }
      else if (iVar3 < 1) {
        if (-1 < iVar3) {
          pathfinding_localSearch(in_r3,*(int *)(in_r3 + 8),1.0,in_r5,in_r3 + 0x2c);
        }
      }
      else if (iVar3 < 3) {
        pathfinding_fullSearch((int)in_r3,*(Vec3 **)(in_r3 + 8),in_r3 + 0x2c);
      }
      in_r3[0x7c] = (ToolDebugPathfinding)0x0;
      in_r3[0x60] = (ToolDebugPathfinding)0x0;
      in_r3[0x62] = (ToolDebugPathfinding)0x0;
    }
    if ((in_r3[0x62] != (ToolDebugPathfinding)0x0) && (piVar4 != (int *)0x0)) {
      local_140 = local_98;
      local_13c = local_94;
      local_138 = local_90;
      local_134 = local_a8;
      local_130 = local_a4;
      local_12c = local_a0;
      piVar4 = (int *)(**(code **)(*ref2::geom::terrainBase + 8))
                                (ref2::geom::terrainBase,0xb54616fc);
      local_f8 = local_134 * 10000.0;
      local_f4 = local_130 * 10000.0;
      local_f0 = local_12c * 10000.0;
      local_88 = 1.0;
      local_84 = 0.0;
      local_80 = 0.0;
      local_7c = 0.0;
      local_78 = 0.0;
      local_74 = 1.0;
      local_70 = 0.0;
      local_6c = 0.0;
      local_68 = 0.0;
      local_64 = 0.0;
      local_60 = 1.0;
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 0.0;
      local_50 = 0.0;
      local_4c = 1.0;
      local_128 = 0.0;
      local_124 = 0.0;
      local_120 = 0.0;
      local_11c = 0.0;
      local_118 = 0.0;
      local_114 = 0.0;
      local_ec = local_f8;
      local_e8 = local_f4;
      local_e4 = local_f0;
      cVar5 = (**(code **)(*piVar4 + 0xc))
                        (piVar4,0,uVar2 - 0x88,uVar2 - 0x140,uVar2 - 0xf8,uVar2 - 0x11c,
                         uVar2 - 0x128,uVar2 - 0x170);
      if (cVar5 != '\0') {
        if (in_r3[0x7c] == (ToolDebugPathfinding)0x0) {
          *(float *)(in_r3 + 0x70) = local_128;
          *(float *)(in_r3 + 0x74) = local_124;
          *(float *)(in_r3 + 0x78) = local_120;
          in_r3[0x7c] = (ToolDebugPathfinding)0x1;
          in_r3[0x28] = (ToolDebugPathfinding)0x1;
          in_r3[0x29] = (ToolDebugPathfinding)0x0;
          *(float *)(in_r3 + 0x2c) = local_128;
          *(float *)(in_r3 + 0x30) = local_124;
          *(float *)(in_r3 + 0x34) = local_120;
          TVar6 = (ToolDebugPathfinding)
                  (**(code **)(*piVar1 + 0x78))(piVar1,*(undefined4 *)(in_r3 + 8),uVar2 - 0x160);
          in_r3[0x2a] = TVar6;
          in_r3[0x44] = (ToolDebugPathfinding)0x0;
          in_r3[0x45] = (ToolDebugPathfinding)0x0;
          if ((*(int *)(in_r3 + 0x10) == 1) && (in_r3[0x2a] != (ToolDebugPathfinding)0x0)) {
            local_e0 = (int)(MapPos::mInvScaleX * *(float *)(in_r3 + 0x2c));
            local_38 = (longlong)local_e0;
            local_dc = (int)(MapPos::mInvScaleY * *(float *)(in_r3 + 0x30));
            local_30 = (longlong)local_dc;
            local_d8 = (int)(MapPos::mInvScaleZ * *(float *)(in_r3 + 0x34));
            local_28 = (longlong)local_d8;
            cVar5 = (**(code **)(*piVar1 + 0x8c))
                              (piVar1,*(undefined4 *)(in_r3 + 8),uVar2 - 0xe0,uVar2 - 0x110);
            if (cVar5 != '\0') {
              *(float *)(in_r3 + 0x48) =
                   (float)((double)(CONCAT44(local_48,local_110) ^ 0x80000000) - 4503601774854144.0)
              ;
              *(float *)(in_r3 + 0x4c) =
                   (float)((double)(CONCAT44(local_40,local_10c) ^ 0x80000000) - 4503601774854144.0)
              ;
              *(float *)(in_r3 + 0x50) =
                   (float)((double)(CONCAT44(local_48,local_108) ^ 0x80000000) - 4503601774854144.0)
              ;
              in_r3[0x44] = (ToolDebugPathfinding)0x1;
            }
          }
        }
        else {
          in_r3[0x29] = (ToolDebugPathfinding)0x1;
          puVar8 = &local_150;
          *(float *)(in_r3 + 0x38) = local_128;
          *(float *)(in_r3 + 0x3c) = local_124;
          *(float *)(in_r3 + 0x40) = local_120;
          local_14c = *(undefined4 *)(in_r3 + 0x40);
          local_150 = *(undefined4 *)(in_r3 + 0x38);
          local_148 = local_150;
          local_144 = local_14c;
          TVar6 = (ToolDebugPathfinding)
                  (**(code **)(*piVar1 + 0x78))(piVar1,*(undefined4 *)(in_r3 + 8));
          in_r3[0x2b] = TVar6;
          if ((*(int *)(in_r3 + 0x10) == 1) && (in_r3[0x2b] != (ToolDebugPathfinding)0x0)) {
            lVar7 = uVar2 - 0xd4;
            local_d4 = (int)(MapPos::mInvScaleX * *(float *)(in_r3 + 0x38));
            local_28 = (longlong)local_d4;
            local_d0 = (int)(MapPos::mInvScaleY * *(float *)(in_r3 + 0x3c));
            local_30 = (longlong)local_d0;
            local_cc = (int)(MapPos::mInvScaleZ * *(float *)(in_r3 + 0x40));
            local_38 = (longlong)local_cc;
            cVar5 = (**(code **)(*piVar1 + 0x8c))
                              (piVar1,*(undefined4 *)(in_r3 + 8),lVar7,uVar2 - 0x104);
            puVar8 = (undefined4 *)lVar7;
            if (cVar5 != '\0') {
              uStack_3c = local_104 ^ 0x80000000;
              uStack_44 = local_100 ^ 0x80000000;
              *(float *)(in_r3 + 0x54) =
                   (float)((double)(CONCAT44(local_40,local_104) ^ 0x80000000) - 4503601774854144.0)
              ;
              *(float *)(in_r3 + 0x58) =
                   (float)((double)(CONCAT44(local_48,local_100) ^ 0x80000000) - 4503601774854144.0)
              ;
              *(float *)(in_r3 + 0x5c) =
                   (float)((double)(CONCAT44(local_40,local_fc) ^ 0x80000000) - 4503601774854144.0);
              in_r3[0x45] = (ToolDebugPathfinding)0x1;
            }
          }
          iVar3 = *(int *)(in_r3 + 0x10);
          if (iVar3 == 1) {
            pathfinding_strategicSearch((int)in_r3,*(Vec3 **)(in_r3 + 8),in_r3 + 0x48,0.0);
          }
          else if (iVar3 < 1) {
            if (-1 < iVar3) {
              pathfinding_localSearch(in_r3,*(int *)(in_r3 + 8),1.0,(Vec3 *)puVar8,in_r3 + 0x2c);
            }
          }
          else if (iVar3 < 3) {
            pathfinding_fullSearch((int)in_r3,*(Vec3 **)(in_r3 + 8),in_r3 + 0x70);
          }
          in_r3[0x7c] = (ToolDebugPathfinding)0x0;
        }
      }
    }
    in_r3[0x62] = (ToolDebugPathfinding)0x0;
  }
  return;
}


