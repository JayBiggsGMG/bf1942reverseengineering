// Original: buildSphere
// Cleaned: buildSphere
// Address: 0x083B3310


/* dice::ref2::geom::SimpleGeom::buildSphere() */

void __thiscall dice::ref2::geom::SimpleGeom::buildSphere(SimpleGeom *this)

{
  uint uVar1;
  Vertex1SetTex2D *pVVar2;
  uint uVar3;
  uint uVar4;
  uint local_74;
  uint local_68;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  Vertex1SetTex2D *local_3c;
  Vertex1SetTex2D *local_38;
  Vertex1SetTex2D *local_34;
  Vertex1SetTex2D *local_2c;
  Vertex1SetTex2D *local_28;
  Vertex1SetTex2D *local_24;
  
  local_68 = 0;
  uVar1 = *(uint *)(this + 0x80);
  uVar3 = *(uint *)(this + 0x84);
  local_2c = (Vertex1SetTex2D *)0x0;
  local_28 = (Vertex1SetTex2D *)0x0;
  local_24 = (Vertex1SetTex2D *)0x0;
  if (uVar3 != 0) {
    do {
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          local_5c = 0;
          local_58 = 0;
          local_54 = 0;
          local_50 = 0;
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
          local_40 = 0;
          evalVertex((float)((longdouble)uVar4 / (longdouble)(uVar1 - 1)),
                     (float)local_68 / (float)(uVar3 - 1),(Vertex1SetTex2D *)&local_5c);
          if (local_28 == local_24) {
            std::
            vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
            ::_M_insert_aux((vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                             *)&local_2c,local_28,(Vertex1SetTex2D *)&local_5c,local_28);
          }
          else {
            if (local_28 != (Vertex1SetTex2D *)0x0) {
              *(undefined4 *)local_28 = local_5c;
              *(undefined4 *)(local_28 + 4) = local_58;
              *(undefined4 *)(local_28 + 8) = local_54;
              *(undefined4 *)(local_28 + 0xc) = local_50;
              *(undefined4 *)(local_28 + 0x10) = local_4c;
              *(undefined4 *)(local_28 + 0x14) = local_48;
              *(undefined4 *)(local_28 + 0x18) = local_44;
              *(undefined4 *)(local_28 + 0x1c) = local_40;
            }
            local_28 = local_28 + 0x20;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
      local_68 = local_68 + 1;
    } while (local_68 < uVar3);
  }
  local_74 = uVar3 - 1;
  local_68 = 0;
  local_3c = (Vertex1SetTex2D *)0x0;
  local_38 = (Vertex1SetTex2D *)0x0;
  local_34 = (Vertex1SetTex2D *)0x0;
  pVVar2 = local_3c;
  if (uVar3 != 1) {
    do {
      uVar4 = 0;
      uVar3 = local_68 + 1;
      if (uVar1 != 1) {
        do {
          pVVar2 = local_2c + (local_68 * uVar1 + uVar4) * 0x20;
          if (local_38 == local_34) {
            std::
            vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
            ::_M_insert_aux((vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                             *)&local_3c,local_38,pVVar2,pVVar2);
          }
          else {
            if (local_38 != (Vertex1SetTex2D *)0x0) {
              *(undefined4 *)local_38 = *(undefined4 *)pVVar2;
              *(undefined4 *)(local_38 + 4) = *(undefined4 *)(pVVar2 + 4);
              *(undefined4 *)(local_38 + 8) = *(undefined4 *)(pVVar2 + 8);
              *(undefined4 *)(local_38 + 0xc) = *(undefined4 *)(pVVar2 + 0xc);
              *(undefined4 *)(local_38 + 0x10) = *(undefined4 *)(pVVar2 + 0x10);
              *(undefined4 *)(local_38 + 0x14) = *(undefined4 *)(pVVar2 + 0x14);
              *(undefined4 *)(local_38 + 0x18) = *(undefined4 *)(pVVar2 + 0x18);
              *(undefined4 *)(local_38 + 0x1c) = *(undefined4 *)(pVVar2 + 0x1c);
            }
            local_38 = local_38 + 0x20;
          }
          pVVar2 = local_2c + (uVar3 * uVar1 + uVar4) * 0x20;
          if (local_38 == local_34) {
            std::
            vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
            ::_M_insert_aux((vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                             *)&local_3c,local_38,pVVar2,pVVar2);
          }
          else {
            if (local_38 != (Vertex1SetTex2D *)0x0) {
              *(undefined4 *)local_38 = *(undefined4 *)pVVar2;
              *(undefined4 *)(local_38 + 4) = *(undefined4 *)(pVVar2 + 4);
              *(undefined4 *)(local_38 + 8) = *(undefined4 *)(pVVar2 + 8);
              *(undefined4 *)(local_38 + 0xc) = *(undefined4 *)(pVVar2 + 0xc);
              *(undefined4 *)(local_38 + 0x10) = *(undefined4 *)(pVVar2 + 0x10);
              *(undefined4 *)(local_38 + 0x14) = *(undefined4 *)(pVVar2 + 0x14);
              *(undefined4 *)(local_38 + 0x18) = *(undefined4 *)(pVVar2 + 0x18);
              *(undefined4 *)(local_38 + 0x1c) = *(undefined4 *)(pVVar2 + 0x1c);
            }
            local_38 = local_38 + 0x20;
          }
          pVVar2 = local_2c + (uVar4 + 1 + local_68 * uVar1) * 0x20;
          if (local_38 == local_34) {
            std::
            vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
            ::_M_insert_aux((vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                             *)&local_3c,local_38,pVVar2,pVVar2);
          }
          else {
            if (local_38 != (Vertex1SetTex2D *)0x0) {
              *(undefined4 *)local_38 = *(undefined4 *)pVVar2;
              *(undefined4 *)(local_38 + 4) = *(undefined4 *)(pVVar2 + 4);
              *(undefined4 *)(local_38 + 8) = *(undefined4 *)(pVVar2 + 8);
              *(undefined4 *)(local_38 + 0xc) = *(undefined4 *)(pVVar2 + 0xc);
              *(undefined4 *)(local_38 + 0x10) = *(undefined4 *)(pVVar2 + 0x10);
              *(undefined4 *)(local_38 + 0x14) = *(undefined4 *)(pVVar2 + 0x14);
              *(undefined4 *)(local_38 + 0x18) = *(undefined4 *)(pVVar2 + 0x18);
              *(undefined4 *)(local_38 + 0x1c) = *(undefined4 *)(pVVar2 + 0x1c);
            }
            local_38 = local_38 + 0x20;
          }
          pVVar2 = local_2c + (uVar3 * uVar1 + uVar4) * 0x20;
          if (local_38 == local_34) {
            std::
            vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
            ::_M_insert_aux((vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                             *)&local_3c,local_38,pVVar2,pVVar2);
          }
          else {
            if (local_38 != (Vertex1SetTex2D *)0x0) {
              *(undefined4 *)local_38 = *(undefined4 *)pVVar2;
              *(undefined4 *)(local_38 + 4) = *(undefined4 *)(pVVar2 + 4);
              *(undefined4 *)(local_38 + 8) = *(undefined4 *)(pVVar2 + 8);
              *(undefined4 *)(local_38 + 0xc) = *(undefined4 *)(pVVar2 + 0xc);
              *(undefined4 *)(local_38 + 0x10) = *(undefined4 *)(pVVar2 + 0x10);
              *(undefined4 *)(local_38 + 0x14) = *(undefined4 *)(pVVar2 + 0x14);
              *(undefined4 *)(local_38 + 0x18) = *(undefined4 *)(pVVar2 + 0x18);
              *(undefined4 *)(local_38 + 0x1c) = *(undefined4 *)(pVVar2 + 0x1c);
            }
            local_38 = local_38 + 0x20;
          }
          pVVar2 = local_2c + (uVar4 + 1 + uVar3 * uVar1) * 0x20;
          if (local_38 == local_34) {
            std::
            vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
            ::_M_insert_aux((vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                             *)&local_3c,local_38,pVVar2,local_2c);
          }
          else {
            if (local_38 != (Vertex1SetTex2D *)0x0) {
              *(undefined4 *)local_38 = *(undefined4 *)pVVar2;
              *(undefined4 *)(local_38 + 4) = *(undefined4 *)(pVVar2 + 4);
              *(undefined4 *)(local_38 + 8) = *(undefined4 *)(pVVar2 + 8);
              *(undefined4 *)(local_38 + 0xc) = *(undefined4 *)(pVVar2 + 0xc);
              *(undefined4 *)(local_38 + 0x10) = *(undefined4 *)(pVVar2 + 0x10);
              *(undefined4 *)(local_38 + 0x14) = *(undefined4 *)(pVVar2 + 0x14);
              *(undefined4 *)(local_38 + 0x18) = *(undefined4 *)(pVVar2 + 0x18);
              *(undefined4 *)(local_38 + 0x1c) = *(undefined4 *)(pVVar2 + 0x1c);
            }
            local_38 = local_38 + 0x20;
          }
          pVVar2 = local_2c + (uVar4 + 1 + local_68 * uVar1) * 0x20;
          if (local_38 == local_34) {
            std::
            vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
            ::_M_insert_aux((vector<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                             *)&local_3c,local_38,pVVar2,local_38);
          }
          else {
            if (local_38 != (Vertex1SetTex2D *)0x0) {
              *(undefined4 *)local_38 = *(undefined4 *)pVVar2;
              *(undefined4 *)(local_38 + 4) = *(undefined4 *)(pVVar2 + 4);
              *(undefined4 *)(local_38 + 8) = *(undefined4 *)(pVVar2 + 8);
              *(undefined4 *)(local_38 + 0xc) = *(undefined4 *)(pVVar2 + 0xc);
              *(undefined4 *)(local_38 + 0x10) = *(undefined4 *)(pVVar2 + 0x10);
              *(undefined4 *)(local_38 + 0x14) = *(undefined4 *)(pVVar2 + 0x14);
              *(undefined4 *)(local_38 + 0x18) = *(undefined4 *)(pVVar2 + 0x18);
              *(undefined4 *)(local_38 + 0x1c) = *(undefined4 *)(pVVar2 + 0x1c);
            }
            local_38 = local_38 + 0x20;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1 - 1);
      }
      local_68 = uVar3;
      pVVar2 = local_3c;
    } while (uVar3 < local_74);
  }
  for (; pVVar2 != local_38; pVVar2 = pVVar2 + 0x20) {
  }
  std::__simple_alloc<dice::ref2::geom::Vertex1SetTex2D,std::__default_alloc_template<true,0>>::
  deallocate(local_3c,(int)local_34 - (int)local_3c >> 5);
  for (pVVar2 = local_2c; pVVar2 != local_28; pVVar2 = pVVar2 + 0x20) {
  }
  std::__simple_alloc<dice::ref2::geom::Vertex1SetTex2D,std::__default_alloc_template<true,0>>::
  deallocate(local_2c,(int)local_24 - (int)local_2c >> 5);
  return;
}

