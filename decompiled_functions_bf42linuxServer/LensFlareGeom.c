// Original: LensFlareGeom
// Cleaned: LensFlareGeom
// Address: 0x08217B90


/* dice::ref2::world::LensFlareGeom::LensFlareGeom(dice::ref2::world::LensFlare&) */

void __thiscall
dice::ref2::world::LensFlareGeom::LensFlareGeom(LensFlareGeom *this,LensFlare *param_1)

{
  int *piVar1;
  char cVar2;
  LensFlareGeom *pLVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  allocator *paVar8;
  uint in_stack_fffffe80;
  uint local_178;
  uint local_174;
  Debug local_14c [16];
  ostream local_13c [224];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_4c [4];
  undefined4 local_3c;
  undefined4 local_38;
  int local_2c [7];
  
  iVar5 = 3;
  *(undefined ***)this = &PTR_addRef_086d6f48;
  pLVar3 = this + 8;
  *(undefined4 *)(this + 4) = 1;
  do {
    iVar5 = iVar5 + -1;
    *(undefined4 *)pLVar3 = 0;
    *(undefined4 *)(pLVar3 + 4) = 0;
    *(undefined4 *)(pLVar3 + 8) = 0;
    *(undefined4 *)(pLVar3 + 0xc) = 0;
    *(undefined4 *)(pLVar3 + 0x10) = 0;
    pLVar3 = pLVar3 + 0x14;
  } while (iVar5 != -1);
  this[0x58] = (LensFlareGeom)0x0;
  *(undefined4 *)(this + 0x5c) = 0x41f00000;
  *(undefined4 *)(this + 0x60) = 0x41f00000;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  this[0xc4] = (LensFlareGeom)0x1;
  *(LensFlare **)(this + 0xcc) = param_1;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  iVar5 = *(int *)(param_1 + 0x10c);
  uVar6 = iVar5 * 4;
  if (0x6666666 < uVar6) {
    std::__throw_length_error("vector::reserve");
  }
  local_178 = *(uint *)(this + 0xe4);
  if ((uint)(((int)(*(int *)(this + 0xec) - local_178) >> 3) * -0x33333333) < uVar6) {
    iVar4 = *(int *)(this + 0xe8);
    local_174 = 0;
    if (uVar6 != 0) {
      local_174 = std::__default_alloc_template<true,0>::allocate(iVar5 * 0xa0);
    }
    uVar6 = local_174;
    std::
    __uninitialized_copy_aux<dice::ref2::world::LensFlareVertex*,dice::ref2::world::LensFlareVertex*>
              (local_178,iVar4,local_174,in_stack_fffffe80 & 0xffff0000);
    std::__destroy_aux<dice::ref2::world::LensFlareVertex*>
              (*(undefined4 *)(this + 0xe4),*(undefined4 *)(this + 0xe8),uVar6 & 0xffff0000);
    std::__simple_alloc<dice::ref2::world::LensFlareVertex,std::__default_alloc_template<true,0>>::
    deallocate(*(LensFlareVertex **)(this + 0xe4),
               (*(int *)(this + 0xec) - (int)*(LensFlareVertex **)(this + 0xe4) >> 3) * -0x33333333)
    ;
    *(uint *)(this + 0xe4) = local_174;
    *(uint *)(this + 0xe8) = local_174 + ((int)(iVar4 - local_178) >> 3) * 8;
    *(uint *)(this + 0xec) = local_174 + iVar5 * 0xa0;
    local_178 = local_174;
  }
  iVar5 = *(int *)(param_1 + 0x10c);
  local_38 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_4c[3] = 0;
  local_3c = 0;
  iVar4 = (int)(*(int *)(this + 0xe8) - local_178) >> 3;
  if ((uint)(iVar5 * 4) < (uint)(iVar4 * -0x33333333)) {
    iVar4 = iVar5 * 0xa0 + *(int *)(this + 0xe4);
    for (iVar5 = iVar4; iVar5 != *(int *)(this + 0xe8); iVar5 = iVar5 + 0x28) {
    }
    *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + (*(int *)(this + 0xe8) - iVar4 >> 3) * -8;
  }
  else {
    std::
    vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>::
    _M_fill_insert((vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
                    *)(this + 0xe4),*(undefined4 *)(this + 0xe8),iVar5 * 4 + iVar4 * 0x33333333,
                   &local_5c);
  }
  *(int *)(this + 0xf0) = *(int *)(param_1 + 0x10c) + -1;
  cVar2 = initOcclusionQuad();
  if (cVar2 == '\0') {
    std::string::string((string *)local_2c,"",(allocator *)&local_5c);
    paVar8 = (allocator *)&local_3c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_4c,"",paVar8);
    Debug::Debug(local_14c,4,(string *)local_4c,0,(string *)local_2c,puVar7,paVar8,iVar5);
    std::operator<<(local_13c,"Lensflare geom failed in constructor.");
    Debug::~Debug(local_14c);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  uVar6 = 0;
  do {
    *(int *)(this + uVar6 * 4 + 0x84) = mCounterID;
    *(int *)(this + uVar6 * 4 + 0x94) = mCounterID + 1;
    mCounterID = mCounterID + 2;
    *(undefined4 *)(this + uVar6 * 4 + 0xd4) = 0x3f800000;
    *(undefined4 *)(this + uVar6 * 4 + 100) = 0;
    *(undefined4 *)(this + uVar6 * 4 + 0x74) = 0;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  return;
}

