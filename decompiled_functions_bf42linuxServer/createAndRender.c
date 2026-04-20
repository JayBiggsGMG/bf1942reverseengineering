// Original: createAndRender
// Cleaned: createAndRender
// Address: 0x0860BC90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::ObjectMap::createAndRender(dice::ref2::geom::IGeometry const*, float*, int, float,
   dice::ref2::geom::ICollisionMesh const*) */

void __thiscall
dice::bf::ai::ObjectMap::createAndRender
          (ObjectMap *this,IGeometry *param_1,float *param_2,int param_3,float param_4,
          ICollisionMesh *param_5)

{
  float fVar1;
  Triangle *pTVar2;
  char cVar3;
  ICollisionMesh *pIVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  Triangle *unaff_EDI;
  ICollisionMesh *pIVar11;
  ICollisionMesh *pIVar12;
  ICollisionMesh *pIVar13;
  uint local_104;
  int local_100;
  uint local_fc;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  Triangle *local_8c;
  Triangle *local_88;
  Triangle *local_84;
  float local_7c [4];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  pIVar4 = (ICollisionMesh *)
           (**(code **)(*(int *)param_1 + 8))(param_1,ref2::geom::IID_ICollisionMesh);
  if ((pIVar4 != (ICollisionMesh *)0x0) &&
     (pIVar11 = pIVar4, pIVar12 = pIVar4, pIVar13 = pIVar4, cVar3 = initMap(this,pIVar4),
     cVar3 != '\0')) {
    uVar5 = (**(code **)(*(int *)pIVar4 + 0x20))(pIVar4,pIVar11,pIVar12,pIVar13);
    (**(code **)(*(int *)pIVar4 + 0x18))(pIVar4);
    iVar6 = (**(code **)(*(int *)pIVar4 + 0x24))(pIVar4);
    iVar7 = (**(code **)(*(int *)pIVar4 + 0x1c))(pIVar4);
    if (param_5 == (ICollisionMesh *)0x0) {
      local_fc = 0;
      local_100 = 0;
      iVar8 = 0;
    }
    else {
      local_fc = (**(code **)(*(int *)param_5 + 0x20))(param_5);
      local_100 = (**(code **)(*(int *)param_5 + 0x24))(param_5);
      iVar8 = (**(code **)(*(int *)param_5 + 0x1c))(param_5);
    }
    pfVar9 = local_7c;
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
    local_3c = 0.0;
    local_38 = 0.0;
    local_34 = 0.0;
    iVar10 = 2;
    do {
      iVar10 = iVar10 + -1;
      *pfVar9 = 0.0;
      pfVar9[1] = 0.0;
      pfVar9[2] = 0.0;
      pfVar9 = pfVar9 + 3;
    } while (iVar10 != -1);
    local_58 = 0.0;
    local_54 = 0.0;
    local_50 = 0.0;
    local_104 = 0;
    local_8c = (Triangle *)0x0;
    local_88 = (Triangle *)0x0;
    local_84 = (Triangle *)0x0;
    if (local_fc != 0) {
      do {
        iVar10 = (uint)*(ushort *)(local_100 + local_104 * 8) * 0x10;
        local_7c[0] = *(float *)(iVar8 + iVar10);
        local_7c[1] = *(float *)(iVar8 + 4 + iVar10);
        local_7c[2] = *(float *)(iVar8 + 8 + iVar10);
        iVar10 = (uint)*(ushort *)(local_100 + 2 + local_104 * 8) * 0x10;
        local_7c[3] = *(float *)(iVar8 + iVar10);
        local_6c = *(float *)(iVar8 + 4 + iVar10);
        local_68 = *(float *)(iVar8 + 8 + iVar10);
        iVar10 = (uint)*(ushort *)(local_100 + 4 + local_104 * 8) * 0x10;
        local_64 = *(float *)(iVar8 + iVar10);
        local_60 = *(float *)(iVar8 + 4 + iVar10);
        local_5c = *(float *)(iVar8 + 8 + iVar10);
        local_ac = local_7c[0] - local_64;
        local_a8 = local_7c[1] - local_60;
        local_a4 = local_7c[2] - local_5c;
        local_bc = local_7c[0] - local_7c[3];
        local_b8 = local_7c[1] - local_6c;
        local_b4 = local_7c[2] - local_68;
        ref2::cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                  ((ref2 *)&local_9c,(BaseVector3 *)&local_bc,(BaseVector3 *)&local_ac);
        local_58 = local_9c;
        local_54 = local_98;
        local_50 = local_94;
        fVar1 = local_9c * local_9c + local_98 * local_98 + local_94 * local_94;
        if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
          if (_DAT_08665f9c <= ABS(fVar1)) {
            fVar1 = 1.0 / SQRT(fVar1);
            local_58 = local_9c * fVar1;
            local_54 = local_98 * fVar1;
            local_50 = fVar1 * local_94;
          }
          else {
            local_58 = 0.0;
            local_54 = 0.0;
            local_50 = 0.0;
          }
        }
        local_4c = -(local_7c[2] * local_50 + local_7c[1] * local_54 + local_7c[0] * local_58);
        if (local_88 == local_84) {
          std::
          vector<(anonymous_namespace)::Triangle,std::allocator<(anonymous_namespace)::Triangle>>::
          _M_insert_aux((vector<(anonymous_namespace)::Triangle,std::allocator<(anonymous_namespace)::Triangle>>
                         *)&local_8c,local_88,local_7c,unaff_EDI);
        }
        else {
          if (local_88 != (Triangle *)0x0) {
            pfVar9 = local_7c;
            unaff_EDI = local_88;
            for (iVar10 = 0xd; iVar10 != 0; iVar10 = iVar10 + -1) {
              *(float *)unaff_EDI = *pfVar9;
              pfVar9 = pfVar9 + 1;
              unaff_EDI = unaff_EDI + 4;
            }
          }
          local_88 = local_88 + 0x34;
        }
        local_104 = local_104 + 1;
      } while (local_104 < local_fc);
    }
    local_104 = 0;
    pTVar2 = local_8c;
    if (uVar5 != 0) {
      do {
        iVar8 = (uint)*(ushort *)(iVar6 + local_104 * 8) * 0x10;
        local_7c[0] = *(float *)(iVar7 + iVar8);
        local_7c[1] = *(float *)(iVar7 + 4 + iVar8);
        local_7c[2] = *(float *)(iVar7 + 8 + iVar8);
        iVar8 = (uint)*(ushort *)(iVar6 + 2 + local_104 * 8) * 0x10;
        local_7c[3] = *(float *)(iVar7 + iVar8);
        local_6c = *(float *)(iVar7 + 4 + iVar8);
        local_68 = *(float *)(iVar7 + 8 + iVar8);
        iVar8 = (uint)*(ushort *)(iVar6 + 4 + local_104 * 8) * 0x10;
        local_64 = *(float *)(iVar7 + iVar8);
        local_60 = *(float *)(iVar7 + 4 + iVar8);
        local_ac = local_7c[0] - local_64;
        local_5c = *(float *)(iVar7 + 8 + iVar8);
        local_a8 = local_7c[1] - local_60;
        local_a4 = local_7c[2] - local_5c;
        local_98 = local_7c[1] - local_6c;
        local_94 = local_7c[2] - local_68;
        local_9c = local_7c[0] - local_7c[3];
        ref2::cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                  ((ref2 *)&local_bc,(BaseVector3 *)&local_9c,(BaseVector3 *)&local_ac);
        local_58 = local_bc;
        local_54 = local_b8;
        local_50 = local_b4;
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_58);
        local_4c = -(local_50 * local_7c[2] + local_54 * local_7c[1] + local_58 * local_7c[0]);
        if (param_5 == (ICollisionMesh *)0x0) {
          iVar8 = 0;
          if (0 < param_3) {
            do {
              local_cc = local_64 - *(float *)(this + 0x20);
              local_c8 = local_60 - *(float *)(this + 0x24);
              local_c4 = local_5c - *(float *)(this + 0x28);
              local_ac = local_7c[3] - *(float *)(this + 0x20);
              local_a8 = local_6c - *(float *)(this + 0x24);
              local_a4 = local_68 - *(float *)(this + 0x28);
              local_dc = local_7c[0] - *(float *)(this + 0x20);
              local_d8 = local_7c[1] - *(float *)(this + 0x24);
              local_d4 = local_7c[2] - *(float *)(this + 0x28);
              local_bc = local_cc;
              local_b8 = local_c8;
              local_b4 = local_c4;
              local_9c = local_ac;
              local_98 = local_a8;
              local_94 = local_a4;
              cVar3 = clipFaceToPlane(this,(Vec3 *)&local_dc,(Vec3 *)&local_ac,(Vec3 *)&local_cc,
                                      param_2[iVar8],(Vec3 *)&local_2c,(Vec3 *)&local_3c);
              if (cVar3 != '\0') {
                renderLine(this,(Vec3 *)&local_2c,(Vec3 *)&local_3c);
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < param_3);
          }
        }
        else {
          iVar8 = 0;
          iVar10 = 0;
          do {
            cVar3 = ::(anonymous_namespace)::clipFaceToFace
                              ((Triangle *)local_7c,local_8c + iVar10,(Vec3 *)&local_2c,
                               (Vec3 *)&local_3c);
            if (cVar3 != '\0') {
              local_bc = local_3c - *(float *)(this + 0x20);
              local_b8 = local_38 - *(float *)(this + 0x24);
              local_b4 = local_34 - *(float *)(this + 0x28);
              local_cc = local_2c - *(float *)(this + 0x20);
              local_c8 = local_28 - *(float *)(this + 0x24);
              local_c4 = local_24 - *(float *)(this + 0x28);
              local_ac = local_bc;
              local_a8 = local_b8;
              local_a4 = local_b4;
              local_9c = local_cc;
              local_98 = local_c8;
              local_94 = local_c4;
              renderLine(this,(Vec3 *)&local_9c,(Vec3 *)&local_bc);
            }
            iVar8 = iVar8 + 1;
            iVar10 = iVar10 + 0x34;
          } while (iVar8 < 2);
        }
        local_104 = local_104 + 1;
        pTVar2 = local_8c;
      } while (local_104 < uVar5);
    }
    for (; pTVar2 != local_88; pTVar2 = pTVar2 + 0x34) {
    }
    std::__simple_alloc<(anonymous_namespace)::Triangle,std::__default_alloc_template<true,0>>::
    deallocate(local_8c,((int)local_84 - (int)local_8c >> 2) * -0x3b13b13b);
  }
  return;
}

