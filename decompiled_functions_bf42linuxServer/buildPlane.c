// Original: buildPlane
// Cleaned: buildPlane
// Address: 0x083B3830


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::SimpleGeom::buildPlane() */

void __thiscall dice::ref2::geom::SimpleGeom::buildPlane(SimpleGeom *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  Vertex1SetTex2D *pVVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  longdouble lVar9;
  uint local_98;
  uint local_90;
  uint local_88;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined2 local_78;
  undefined2 local_76;
  float local_74;
  float local_70;
  float local_6c [3];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  ushort *local_4c;
  undefined2 *local_48;
  undefined2 *local_44;
  float local_3c;
  undefined4 local_38;
  float local_34;
  Vertex1SetTex2D *local_2c;
  Vertex1SetTex2D *local_28;
  Vertex1SetTex2D *local_24;
  
  local_88 = 0;
  uVar1 = *(uint *)(this + 0x80);
  uVar8 = *(uint *)(this + 0x84);
  local_2c = (Vertex1SetTex2D *)0x0;
  local_28 = (Vertex1SetTex2D *)0x0;
  local_24 = (Vertex1SetTex2D *)0x0;
  if (uVar8 != 0) {
    do {
      if (uVar1 != 0) {
        uVar7 = 0;
        do {
          local_38 = 0;
          local_4c = (ushort *)0x0;
          local_48 = (undefined2 *)0x3f800000;
          lVar9 = (longdouble)uVar7 / (longdouble)(uVar1 - 1);
          local_6c[1] = 0.0;
          local_44 = (undefined2 *)0x3f800000;
          local_70 = (float)local_88 / (float)(uVar8 - 1);
          local_74 = (float)lVar9;
          local_6c[2] = local_70 + local_70 + _DAT_086648ec;
          local_6c[0] = (float)(lVar9 + lVar9 + (longdouble)_DAT_086648ec);
          local_60 = 0;
          local_5c = 0x3f800000;
          local_58 = 0x3f800000;
          local_54 = local_74;
          local_50 = local_70;
          local_3c = local_6c[0];
          local_34 = local_6c[2];
          if (local_28 == local_24) {
            std::
            vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
            ::_M_insert_aux((vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                             *)&local_2c,local_28,local_6c,local_6c[0]);
          }
          else {
            if (local_28 != (Vertex1SetTex2D *)0x0) {
              *(float *)local_28 = local_6c[0];
              *(float *)(local_28 + 4) = 0.0;
              *(float *)(local_28 + 8) = local_6c[2];
              *(float *)(local_28 + 0xc) = 0.0;
              *(float *)(local_28 + 0x10) = 1.0;
              *(float *)(local_28 + 0x14) = 1.0;
              *(float *)(local_28 + 0x18) = local_74;
              *(float *)(local_28 + 0x1c) = local_70;
            }
            local_28 = local_28 + 0x20;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar1);
      }
      local_88 = local_88 + 1;
    } while (local_88 < uVar8);
  }
  local_98 = uVar8 - 1;
  puVar5 = (undefined2 *)0x0;
  local_4c = (ushort *)0x0;
  local_48 = (undefined2 *)0x0;
  local_44 = (undefined2 *)0x0;
  local_88 = 0;
  puVar6 = local_44;
  if (uVar8 != 1) {
    do {
      if (uVar1 != 1) {
        iVar2 = local_88 + 1;
        uVar8 = 0;
        do {
          iVar3 = local_88 * uVar1 + uVar8;
          local_76 = (undefined2)iVar3;
          if (local_48 == puVar5) {
            std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_insert_aux
                      ((vector<unsigned_short,std::allocator<unsigned_short>> *)&local_4c,puVar5,
                       &local_76,iVar3);
            puVar5 = local_44;
          }
          else {
            if (local_48 != (undefined2 *)0x0) {
              *local_48 = local_76;
              puVar5 = local_44;
            }
            local_48 = local_48 + 1;
          }
          iVar3 = iVar2 * uVar1 + uVar8;
          local_78 = (undefined2)iVar3;
          if (local_48 == puVar5) {
            std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_insert_aux
                      ((vector<unsigned_short,std::allocator<unsigned_short>> *)&local_4c,puVar5,
                       &local_78,iVar3);
            puVar5 = local_44;
          }
          else {
            if (local_48 != (undefined2 *)0x0) {
              *local_48 = local_78;
              puVar5 = local_44;
            }
            local_48 = local_48 + 1;
          }
          iVar3 = local_88 * uVar1 + uVar8 + 1;
          local_7a = (undefined2)iVar3;
          if (local_48 == puVar5) {
            std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_insert_aux
                      ((vector<unsigned_short,std::allocator<unsigned_short>> *)&local_4c,puVar5,
                       &local_7a,iVar3);
            puVar5 = local_44;
          }
          else {
            if (local_48 != (undefined2 *)0x0) {
              *local_48 = local_7a;
              puVar5 = local_44;
            }
            local_48 = local_48 + 1;
          }
          iVar3 = iVar2 * uVar1 + uVar8;
          local_7c = (undefined2)iVar3;
          if (local_48 == puVar5) {
            std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_insert_aux
                      ((vector<unsigned_short,std::allocator<unsigned_short>> *)&local_4c,puVar5,
                       &local_7c,iVar3);
            puVar5 = local_44;
          }
          else {
            if (local_48 != (undefined2 *)0x0) {
              *local_48 = local_7c;
              puVar5 = local_44;
            }
            local_48 = local_48 + 1;
          }
          iVar3 = iVar2 * uVar1 + uVar8 + 1;
          local_7e = (undefined2)iVar3;
          if (local_48 == puVar5) {
            std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_insert_aux
                      ((vector<unsigned_short,std::allocator<unsigned_short>> *)&local_4c,puVar5,
                       &local_7e,iVar3);
            puVar5 = local_44;
          }
          else {
            if (local_48 != (undefined2 *)0x0) {
              *local_48 = local_7e;
              puVar5 = local_44;
            }
            local_48 = local_48 + 1;
          }
          iVar3 = local_88 * uVar1 + uVar8 + 1;
          local_80 = (undefined2)iVar3;
          if (local_48 == puVar5) {
            std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_insert_aux
                      ((vector<unsigned_short,std::allocator<unsigned_short>> *)&local_4c,puVar5,
                       &local_80,iVar3);
            puVar5 = local_44;
          }
          else {
            if (local_48 != (undefined2 *)0x0) {
              *local_48 = local_80;
              puVar5 = local_44;
            }
            local_48 = local_48 + 1;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar1 - 1);
      }
      local_90 = local_88 + 1;
      local_88 = local_90;
      puVar6 = puVar5;
    } while (local_90 < local_98);
  }
  std::__simple_alloc<unsigned_short,std::__default_alloc_template<true,0>>::deallocate
            (local_4c,(int)puVar6 - (int)local_4c >> 1);
  for (pVVar4 = local_2c; pVVar4 != local_28; pVVar4 = pVVar4 + 0x20) {
  }
  std::__simple_alloc<dice::ref2::geom::Vertex1SetTex2D,std::__default_alloc_template<true,0>>::
  deallocate(local_2c,(int)local_24 - (int)local_2c >> 5);
  return;
}

