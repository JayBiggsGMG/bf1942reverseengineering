/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalManager::renderStats
 * Entry: 00063cb0
 * Naming: semantic
 */


/* dice::ref2::world::PortalManager::renderStats() */

void dice::ref2::world::PortalManager::renderStats(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  IObject *pIVar4;
  int iVar7;
  LineRenderer *pLVar8;
  int *piVar9;
  node *pnVar10;
  float *pfVar11;
  float *pfVar12;
  ulonglong uVar5;
  uint uVar13;
  ulonglong uVar6;
  int iVar14;
  ulonglong uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  __tree_node_base *local_180;
  __tree_node_base *local_17c;
  __tree_node_base *local_178;
  float *local_174;
  int local_170;
  undefined4 local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float *local_138;
  int local_134;
  undefined4 local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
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
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  
  iVar7 = FUN_007a44c8();
  if (*(char *)(iVar7 + 0x30) != '\0') {
    pLVar8 = DAT_009830fc;
    if ((DAT_009830fc == (LineRenderer *)0x0) &&
       (pLVar8 = operator_new(0x10), pLVar8 != (LineRenderer *)0x0)) {
      rend::LineRenderer::LineRenderer(pLVar8,100,0);
    }
    DAT_009830fc = pLVar8;
    piVar9 = (int *)Metrowerks::details::
                    compressed_pair_imp<std::less<void_const*>,std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::node*,1>
                    ::second();
    local_180 = (__tree_node_base *)*piVar9;
    dVar19 = 1.1920928955078125e-07;
    dVar20 = 1.0;
    dVar18 = 0.0;
    dVar21 = 4503599627370496.0;
    while( true ) {
      pnVar10 = (node *)std::
                        __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                        ::tail((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                                *)(iVar7 + 0x18));
      std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
      __generic_iterator<(__bool8)0>::__generic_iterator
                ((__generic_iterator<(__bool8)0> *)&local_178,pnVar10);
      if (local_180 == local_178) break;
      pIVar4 = *(IObject **)(local_180 + 0xc);
      piVar9 = (int *)getPortalMesh(pIVar4,(IObject **)0x0);
      if (piVar9 != (int *)0x0) {
        for (uVar15 = 0; uVar6 = (**(code **)(*piVar9 + 0xc))(piVar9),
            (uVar15 & 0xffffffff) < (uVar6 & 0xffffffff); uVar15 = uVar15 + 1) {
          local_174 = (float *)0x0;
          local_170 = 0;
          local_16c = 0;
          local_168 = (float)dVar18;
          local_164 = (float)dVar18;
          local_160 = (float)dVar18;
          local_15c = (float)dVar18;
          local_158 = (float)dVar18;
          local_154 = (float)dVar18;
          iVar14 = 0;
          for (uVar6 = 0; uVar5 = (**(code **)(*piVar9 + 0x10))(piVar9,uVar15),
              (uVar6 & 0xffffffff) < (uVar5 & 0xffffffff); uVar6 = uVar6 + 1) {
            pfVar11 = (float *)(**(code **)(*piVar9 + 0x18))(piVar9,uVar15,uVar6);
            pfVar12 = (float *)(**(code **)(*(int *)pIVar4 + 0x38))(pIVar4);
            fVar1 = pfVar11[1];
            fVar2 = *pfVar11;
            fVar3 = pfVar11[2];
            local_160 = pfVar12[0xe] + pfVar12[10] * fVar3 + pfVar12[2] * fVar2 + pfVar12[6] * fVar1
            ;
            local_164 = pfVar12[0xd] + pfVar12[9] * fVar3 + pfVar12[1] * fVar2 + pfVar12[5] * fVar1;
            local_168 = pfVar12[0xc] + pfVar12[8] * fVar3 + *pfVar12 * fVar2 + pfVar12[4] * fVar1;
            local_190 = local_190 & 0xffffff;
            local_fc = local_168;
            local_f8 = local_164;
            local_f4 = local_160;
            std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                      (&local_174,&local_fc,local_190);
            local_15c = local_15c + *(float *)(iVar14 + (int)local_174);
            local_158 = local_158 + *(float *)((int)local_174 + iVar14 + 4);
            local_154 = local_154 + *(float *)((int)local_174 + iVar14 + 8);
            iVar14 = iVar14 + 0xc;
          }
          uStack_64 = (**(code **)(*piVar9 + 0x10))(piVar9,uVar15);
          local_68 = 0x43300000;
          fVar1 = (float)(dVar20 / (double)(float)((double)CONCAT44(0x43300000,uStack_64) - dVar21))
          ;
          local_15c = local_15c * fVar1;
          local_158 = local_158 * fVar1;
          local_154 = local_154 * fVar1;
          if (local_170 != 0) {
            local_18c = local_18c & 0xffffff;
            std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                      (&local_174,local_174,local_18c);
          }
          rend::LineRenderer::draw(DAT_009830fc,(vector *)&local_174,0xffff);
          uVar13 = (**(code **)(*piVar9 + 0x10))(piVar9,uVar15);
          if (2 < uVar13) {
            local_e4 = local_174[6] - *local_174;
            local_148 = local_174[5] - local_174[2];
            local_dc = local_174[8] - local_174[2];
            local_150 = local_174[3] - *local_174;
            local_14c = local_174[4] - local_174[1];
            local_e0 = local_174[7] - local_174[1];
            local_140 = local_dc * local_150 - local_e4 * local_148;
            local_144 = local_e0 * local_148 - local_dc * local_14c;
            local_13c = local_e4 * local_14c - local_e0 * local_150;
            dVar17 = (double)(local_13c * local_13c + local_144 * local_144 + local_140 * local_140)
            ;
            local_f0 = local_150;
            local_ec = local_14c;
            local_e8 = local_148;
            local_84 = local_e4;
            local_80 = local_e0;
            local_7c = local_dc;
            dVar16 = (double)_fabs((double)(float)(dVar17 - dVar20));
            if (dVar19 <= (double)(float)dVar16) {
              dVar16 = (double)_fabs(dVar17);
              if (dVar19 <= (double)(float)dVar16) {
                dVar16 = (double)_sqrt(dVar17);
                fVar1 = (float)(dVar20 / (double)(float)dVar16);
                local_144 = local_144 * fVar1;
                local_140 = local_140 * fVar1;
                local_13c = local_13c * fVar1;
              }
              else {
                local_144 = (float)dVar18;
                local_140 = (float)dVar18;
                local_13c = (float)dVar18;
              }
            }
            local_d8 = local_15c + local_144;
            local_d4 = local_158 + local_140;
            local_d0 = local_154 + local_13c;
            local_cc = local_d8;
            local_c8 = local_d4;
            local_c4 = local_d0;
            rend::LineRenderer::draw(DAT_009830fc,local_15c,local_158,local_154);
          }
          std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
                    ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_174)
          ;
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_180);
    }
    iVar7 = (**(code **)(*objectManager + 0x28))();
    local_17c = *(__tree_node_base **)(iVar7 + 8);
    dVar20 = 1.1920928955078125e-07;
    dVar19 = 1.0;
    dVar21 = 0.0;
    dVar18 = 4503599627370496.0;
    while (local_17c != (__tree_node_base *)(iVar7 + 4)) {
      pIVar4 = *(IObject **)(local_17c + 0x10);
      piVar9 = (int *)getPortalMesh(pIVar4,(IObject **)0x0);
      if (piVar9 != (int *)0x0) {
        for (uVar15 = 0; uVar6 = (**(code **)(*piVar9 + 0xc))(piVar9),
            (uVar15 & 0xffffffff) < (uVar6 & 0xffffffff); uVar15 = uVar15 + 1) {
          local_138 = (float *)0x0;
          local_134 = 0;
          local_130 = 0;
          local_12c = (float)dVar21;
          local_128 = (float)dVar21;
          local_124 = (float)dVar21;
          local_120 = (float)dVar21;
          local_11c = (float)dVar21;
          local_118 = (float)dVar21;
          iVar14 = 0;
          for (uVar6 = 0; uVar5 = (**(code **)(*piVar9 + 0x10))(piVar9,uVar15),
              (uVar6 & 0xffffffff) < (uVar5 & 0xffffffff); uVar6 = uVar6 + 1) {
            pfVar11 = (float *)(**(code **)(*piVar9 + 0x18))(piVar9,uVar15,uVar6);
            pfVar12 = (float *)(**(code **)(*(int *)pIVar4 + 0x38))(pIVar4);
            fVar1 = pfVar11[1];
            fVar2 = *pfVar11;
            fVar3 = pfVar11[2];
            local_124 = pfVar12[0xe] + pfVar12[10] * fVar3 + pfVar12[2] * fVar2 + pfVar12[6] * fVar1
            ;
            local_128 = pfVar12[0xd] + pfVar12[9] * fVar3 + pfVar12[1] * fVar2 + pfVar12[5] * fVar1;
            local_12c = pfVar12[0xc] + pfVar12[8] * fVar3 + *pfVar12 * fVar2 + pfVar12[4] * fVar1;
            local_188 = local_188 & 0xffffff;
            local_c0 = local_12c;
            local_bc = local_128;
            local_b8 = local_124;
            std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                      (&local_138,&local_c0,local_188);
            local_120 = local_120 + *(float *)(iVar14 + (int)local_138);
            local_11c = local_11c + *(float *)((int)local_138 + iVar14 + 4);
            local_118 = local_118 + *(float *)((int)local_138 + iVar14 + 8);
            iVar14 = iVar14 + 0xc;
          }
          uStack_64 = (**(code **)(*piVar9 + 0x10))(piVar9,uVar15);
          local_68 = 0x43300000;
          fVar1 = (float)(dVar19 / (double)(float)((double)CONCAT44(0x43300000,uStack_64) - dVar18))
          ;
          local_120 = local_120 * fVar1;
          local_11c = local_11c * fVar1;
          local_118 = local_118 * fVar1;
          if (local_134 != 0) {
            local_184 = local_184 & 0xffffff;
            std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                      (&local_138,local_138,local_184);
          }
          rend::LineRenderer::draw(DAT_009830fc,(vector *)&local_138,0xff00ff);
          uVar13 = (**(code **)(*piVar9 + 0x10))(piVar9,uVar15);
          if (2 < uVar13) {
            local_a8 = local_138[6] - *local_138;
            local_10c = local_138[5] - local_138[2];
            local_a0 = local_138[8] - local_138[2];
            local_114 = local_138[3] - *local_138;
            local_110 = local_138[4] - local_138[1];
            local_a4 = local_138[7] - local_138[1];
            local_104 = local_a0 * local_114 - local_a8 * local_10c;
            local_108 = local_a4 * local_10c - local_a0 * local_110;
            local_100 = local_a8 * local_110 - local_a4 * local_114;
            dVar17 = (double)(local_100 * local_100 + local_108 * local_108 + local_104 * local_104)
            ;
            local_b4 = local_114;
            local_b0 = local_110;
            local_ac = local_10c;
            local_78 = local_a8;
            local_74 = local_a4;
            local_70 = local_a0;
            dVar16 = (double)_fabs((double)(float)(dVar17 - dVar19));
            if (dVar20 <= (double)(float)dVar16) {
              dVar16 = (double)_fabs(dVar17);
              if (dVar20 <= (double)(float)dVar16) {
                dVar16 = (double)_sqrt(dVar17);
                fVar1 = (float)(dVar19 / (double)(float)dVar16);
                local_108 = local_108 * fVar1;
                local_104 = local_104 * fVar1;
                local_100 = local_100 * fVar1;
              }
              else {
                local_108 = (float)dVar21;
                local_104 = (float)dVar21;
                local_100 = (float)dVar21;
              }
            }
            local_9c = local_120 + local_108;
            local_98 = local_11c + local_104;
            local_94 = local_118 + local_100;
            local_90 = local_9c;
            local_8c = local_98;
            local_88 = local_94;
            rend::LineRenderer::draw(DAT_009830fc,local_120,local_11c,local_118);
          }
          std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
                    ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_138)
          ;
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_17c);
    }
  }
  FUN_007a4514();
  return;
}


