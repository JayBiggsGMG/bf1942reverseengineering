// Original: buildSkin
// Cleaned: buildSkin
// Address: 0x0826E960


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::world::AnimatedBundleTemplate::buildSkin(std::string&, std::string&) */

void __thiscall
dice::ref2::world::AnimatedBundleTemplate::buildSkin
          (AnimatedBundleTemplate *this,string *param_1,string *param_2)

{
  Vec3 *pVVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  FILE *__s;
  SkinnedVer *pSVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  Vec3 *pVVar10;
  uint uVar11;
  undefined4 *puVar12;
  float fVar13;
  Vec3 *pVVar14;
  int local_284;
  int local_280;
  uint local_278;
  Vec3 *local_270;
  undefined4 local_268;
  int local_264 [62];
  Vec3 *local_16c;
  Vec3 *local_168;
  Vec3 *local_164;
  SkinnedVer *local_15c;
  SkinnedVer *local_158;
  SkinnedVer *local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  undefined4 local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  undefined1 local_e0;
  undefined2 local_df;
  undefined4 local_dd;
  float local_d9;
  float local_d5;
  float local_d1;
  float local_cc;
  float local_c8;
  float local_c4;
  uint local_bc [32];
  float local_3c;
  float local_38;
  float local_34;
  Vec3 *local_2c;
  Vec3 *local_28;
  int local_24;
  
  local_2c = (Vec3 *)0x0;
  local_28 = (Vec3 *)0x0;
  local_24 = 0;
  piVar3 = (int *)(**(code **)(*geom::geometryTemplateManager + 0x14))
                            (geom::geometryTemplateManager,param_1);
  pVVar10 = local_2c;
  if (piVar3 == (int *)0x0) {
    for (; pVVar10 != local_28; pVVar10 = pVVar10 + 0xc) {
    }
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 0xc))(piVar3);
    pVVar10 = local_2c;
    if (uVar4 == geom::CID_AnimatedMeshTemplate) {
      cVar2 = geom::AnimatedMeshTemplate::getVertexData((vector *)&local_2c);
      pVVar10 = local_2c;
      if (cVar2 == '\0') {
        for (; pVVar10 != local_28; pVVar10 = pVVar10 + 0xc) {
        }
      }
      else {
        iVar6 = (int)local_28 - (int)local_2c >> 2;
        local_16c = (Vec3 *)0x0;
        local_168 = (Vec3 *)0x0;
        uVar11 = iVar6 * -0x55555555;
        local_164 = (Vec3 *)0x0;
        if (0x15555555 < uVar11) {
          std::__throw_length_error("vector::reserve");
        }
        pVVar1 = local_168;
        pVVar10 = local_16c;
        if ((uint)(((int)local_164 - (int)local_16c >> 2) * -0x55555555) < uVar11) {
          iVar7 = (int)local_168 - (int)local_16c;
          local_270 = (Vec3 *)0x0;
          if (uVar11 != 0) {
            local_270 = (Vec3 *)std::__default_alloc_template<true,0>::allocate(iVar6 * 4);
          }
          pVVar14 = local_270;
          std::__uninitialized_copy_aux<dice::ref2::Vec3*,dice::ref2::Vec3*>
                    (pVVar10,pVVar1,local_270,uVar4 & 0xffff0000);
          std::__destroy_aux<dice::ref2::Vec3*>(local_16c,local_168,(uint)pVVar14 & 0xffff0000);
          std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
                    (local_16c,((int)local_164 - (int)local_16c >> 2) * -0x55555555);
          local_16c = local_270;
          local_168 = local_270 + (iVar7 >> 2) * 4;
          local_164 = local_270 + iVar6 * 4;
        }
        local_12c = 1.0;
        local_128 = 0.0;
        local_124 = 0.0;
        local_120 = 0;
        BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_11c,0.0,1.0,0.0,0.0
                  );
        BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_10c,0.0,0.0,1.0,0.0
                  );
        iVar6 = 0;
        BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_fc,0.0,0.0,0.0,1.0)
        ;
        local_284 = 0;
        for (uVar4 = 0; uVar4 < (uint)(((int)local_28 - (int)local_2c >> 2) * -0x55555555);
            uVar4 = uVar4 + 1) {
          pVVar10 = local_2c + iVar6;
          local_15c = *(SkinnedVer **)pVVar10;
          local_158 = *(SkinnedVer **)(pVVar10 + 4);
          local_154 = *(SkinnedVer **)(pVVar10 + 8);
          if (local_168 == local_164) {
            std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::_M_insert_aux
                      ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_16c,
                       local_168,&local_15c,local_168);
          }
          else {
            if (local_168 != (Vec3 *)0x0) {
              *(SkinnedVer **)local_168 = local_15c;
              *(SkinnedVer **)(local_168 + 4) = local_158;
              *(SkinnedVer **)(local_168 + 8) = local_154;
            }
            local_168 = local_168 + 0xc;
          }
          pVVar10 = local_2c + local_284;
          iVar6 = iVar6 + 0xc;
          local_14c = *(float *)pVVar10;
          local_148 = *(float *)(pVVar10 + 4);
          local_144 = *(float *)(pVVar10 + 8);
          *(float *)pVVar10 =
               local_12c * local_14c + local_11c * local_148 + local_10c * local_144 + local_fc;
          *(float *)(pVVar10 + 4) =
               local_128 * local_14c + local_118 * local_148 + local_108 * local_144 + local_f8;
          *(float *)(pVVar10 + 8) =
               local_14c * local_124 + local_148 * local_114 + local_144 * local_104 + local_f4;
          local_284 = local_284 + 0xc;
        }
        *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
             std::string::_Rep::_S_terminal;
        __s = fopen(*(char **)param_2,"wb");
        pVVar10 = local_16c;
        if (__s == (FILE *)0x0) {
          for (; pVVar10 != local_168; pVVar10 = pVVar10 + 0xc) {
          }
          std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
                    (local_16c,((int)local_164 - (int)local_16c >> 2) * -0x55555555);
          for (pVVar10 = local_2c; pVVar10 != local_28; pVVar10 = pVVar10 + 0xc) {
          }
        }
        else {
          local_264[1] = 1;
          fwrite(local_264 + 1,4,1,__s);
          local_15c = (SkinnedVer *)0x0;
          local_158 = (SkinnedVer *)0x0;
          local_154 = (SkinnedVer *)0x0;
          local_280 = 0;
          for (local_278 = 0; local_278 < (uint)(((int)local_28 - (int)local_2c >> 2) * -0x55555555)
              ; local_278 = local_278 + 1) {
            iVar6 = 0;
            for (uVar4 = 0; uVar4 < (uint)(*(int *)(this + 0x168) - *(int *)(this + 0x164) >> 5);
                uVar4 = uVar4 + 1) {
              BundleTemplate::getPosition((int)&local_14c);
              fVar13 = distance<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                                 ((BaseVector3 *)(local_2c + local_280),(BaseVector3 *)&local_14c);
              if (fVar13 < *(float *)(this + 0x170)) {
                pVVar10 = local_16c + local_280;
                local_e0 = 1;
                local_ec = *(float *)pVVar10;
                local_e8 = *(float *)(pVVar10 + 4);
                local_df = (short)uVar4;
                local_e4 = *(float *)(pVVar10 + 8);
                local_dd = 0x3f800000;
                local_13c = *(float *)pVVar10;
                local_138 = *(float *)(pVVar10 + 4);
                local_134 = *(float *)(pVVar10 + 8);
                iVar7 = iVar6 + *(int *)(this + 0x164);
                if (local_138 <= local_148 - *(float *)(iVar7 + 0x18)) {
                  pVVar10 = local_16c + local_280;
                  iVar6 = iVar6 + *(int *)(this + 0x164);
                  local_3c = *(float *)pVVar10 - local_14c;
                  local_38 = *(float *)(pVVar10 + 4) - local_148;
                  local_34 = *(float *)(pVVar10 + 8) - local_144;
                  local_cc = (*(float *)pVVar10 - local_14c) + *(float *)(iVar6 + 8);
                  local_c8 = (*(float *)(pVVar10 + 4) - local_148) + *(float *)(iVar6 + 0xc);
                  local_d1 = (*(float *)(pVVar10 + 8) - local_144) + *(float *)(iVar6 + 0x10);
                  local_c4 = local_d1;
                  local_d9 = local_cc;
                  local_d5 = local_c8;
                }
                else {
                  iVar6 = iVar7 + 8;
                  local_cc = *(float *)pVVar10 - local_14c;
                  local_c8 = *(float *)(pVVar10 + 4) - local_148;
                  local_c4 = *(float *)(pVVar10 + 8) - local_144;
                  local_3c = (*(float *)pVVar10 - local_14c) - *(float *)(iVar7 + 8);
                  local_38 = (*(float *)(pVVar10 + 4) - local_148) - *(float *)(iVar7 + 0xc);
                  local_d1 = (*(float *)(pVVar10 + 8) - local_144) - *(float *)(iVar7 + 0x10);
                  local_34 = local_d1;
                  local_d9 = local_3c;
                  local_d5 = local_38;
                }
                if (local_158 == local_154) {
                  std::
                  vector<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>
                  ::_M_insert_aux((vector<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>
                                   *)&local_15c,local_158,&local_ec,iVar6);
                }
                else {
                  if (local_158 != (SkinnedVer *)0x0) {
                    puVar12 = &local_ec;
                    pSVar5 = local_158;
                    for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
                      *(undefined4 *)pSVar5 = *puVar12;
                      puVar12 = puVar12 + 1;
                      pSVar5 = pSVar5 + 4;
                    }
                    *(undefined2 *)pSVar5 = *(undefined2 *)puVar12;
                    pSVar5[2] = *(SkinnedVer *)((int)puVar12 + 2);
                  }
                  local_158 = local_158 + 0x1f;
                }
                break;
              }
              iVar6 = iVar6 + 0x20;
            }
            local_280 = local_280 + 0xc;
          }
          iVar6 = 0;
          local_264[0] = ((int)local_158 - (int)local_15c) * -0x42108421;
          fwrite(local_264,4,1,__s);
          if (0 < local_264[0]) {
            iVar7 = 0;
            do {
              iVar6 = iVar6 + 1;
              fwrite(local_15c + iVar7,0xc,1,__s);
              fwrite(local_15c + iVar7 + 0xc,1,1,__s);
              fwrite(local_15c + iVar7 + 0xd,0x12,1,__s);
              iVar7 = iVar7 + 0x1f;
            } while (iVar6 < local_264[0]);
          }
          iVar6 = 0;
          local_268 = CONCAT22((short)(*(int *)(this + 0x168) - *(int *)(this + 0x164) >> 5),
                               (undefined2)local_268);
          uVar4 = fwrite((void *)((int)&local_268 + 2),2,1,__s);
          if (local_268._2_2_ != 0) {
            do {
              sprintf((char *)local_bc,"bone%d",iVar6,uVar4);
              puVar9 = local_bc;
              do {
                puVar8 = puVar9;
                puVar9 = puVar8 + 1;
                uVar4 = *puVar8 + 0xfefefeff & (*puVar8 ^ 0xffffffff);
                uVar11 = uVar4 & 0x80808080;
              } while (uVar11 == 0);
              if ((uVar4 & 0x8080) == 0) {
                uVar11 = uVar11 >> 0x10;
                puVar9 = (uint *)((int)puVar8 + 6);
              }
              iVar6 = iVar6 + 1;
              local_268 = CONCAT22(local_268._2_2_,
                                   (((short)puVar9 - (ushort)CARRY1((byte)uVar11,(byte)uVar11)) -
                                   (short)local_bc) + -2);
              fwrite(&local_268,2,1,__s);
              fwrite(local_bc,local_268 & 0xffff,1,__s);
              uVar4 = local_268 >> 0x10;
            } while (iVar6 < (int)uVar4);
          }
          fclose(__s);
          for (pSVar5 = local_15c; pSVar5 != local_158; pSVar5 = pSVar5 + 0x1f) {
          }
          std::__simple_alloc<dice::ref2::world::SkinnedVer,std::__default_alloc_template<true,0>>::
          deallocate(local_15c,((int)local_154 - (int)local_15c) * -0x42108421);
          for (pVVar10 = local_16c; pVVar10 != local_168; pVVar10 = pVVar10 + 0xc) {
          }
          std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
                    (local_16c,((int)local_164 - (int)local_16c >> 2) * -0x55555555);
          for (pVVar10 = local_2c; pVVar10 != local_28; pVVar10 = pVVar10 + 0xc) {
          }
        }
      }
    }
    else {
      for (; pVVar10 != local_28; pVVar10 = pVVar10 + 0xc) {
      }
    }
  }
  std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,(local_24 - (int)local_2c >> 2) * -0x55555555);
  return;
}

