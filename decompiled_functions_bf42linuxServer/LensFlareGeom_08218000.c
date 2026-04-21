// Original: LensFlareGeom
// Cleaned: LensFlareGeom
// Address: 0x08218000


/* dice::ref2::world::LensFlareGeom::LensFlareGeom(dice::ref2::world::LensFlare&) */

void __thiscall
dice::ref2::world::LensFlareGeom::LensFlareGeom(LensFlareGeom *this,LensFlare *param_1)

{
  int *piVar1;
  vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
  *this_00;
  LensFlareGeom *pLVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  Debug local_15c [16];
  ostream local_14c [236];
  undefined1 local_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_4c [4];
  undefined4 local_3c;
  undefined4 local_38;
  int local_2c [7];
  
  iVar5 = 3;
  *(undefined ***)this = &PTR_addRef_086d6f48;
  pLVar2 = this + 8;
  *(undefined4 *)(this + 4) = 1;
  do {
    iVar5 = iVar5 + -1;
    *(undefined4 *)pLVar2 = 0;
    *(undefined4 *)(pLVar2 + 4) = 0;
    *(undefined4 *)(pLVar2 + 8) = 0;
    *(undefined4 *)(pLVar2 + 0xc) = 0;
    *(undefined4 *)(pLVar2 + 0x10) = 0;
    pLVar2 = pLVar2 + 0x14;
  } while (iVar5 != -1);
  this_00 = (vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
             *)(this + 0xe4);
  *(undefined4 *)(this + 0xa4) = 0;
  this[0x58] = (LensFlareGeom)0x0;
  *(undefined4 *)(this + 0x5c) = 0x41f00000;
  *(undefined4 *)(this + 0x60) = 0x41f00000;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  this[0xc4] = (LensFlareGeom)0x1;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(LensFlare **)(this + 0xcc) = param_1;
  std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
  ::reserve(this_00,*(int *)(param_1 + 0x10c) << 2);
  local_38 = 0;
  local_5c = 0;
  uVar4 = *(int *)(param_1 + 0x10c) * 4;
  local_58 = 0;
  local_54 = 0;
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_4c[3] = 0;
  local_3c = 0;
  iVar5 = *(int *)(this + 0xe8) - *(int *)(this + 0xe4) >> 3;
  if (uVar4 < (uint)(iVar5 * -0x33333333)) {
    std::
    vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>::
    erase(local_60,this_00,*(int *)(this + 0xe4) + *(int *)(param_1 + 0x10c) * 0xa0,
          *(undefined4 *)(this + 0xe8));
  }
  else {
    std::
    vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>::
    _M_fill_insert(this_00,*(undefined4 *)(this + 0xe8),uVar4 + iVar5 * 0x33333333,&local_5c);
  }
  *(int *)(this + 0xf0) = *(int *)(param_1 + 0x10c) + -1;
  uVar3 = initOcclusionQuad();
  if ((char)uVar3 == '\0') {
    std::string::string((string *)local_2c,"",(allocator *)&local_5c);
    paVar7 = (allocator *)&local_3c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_4c,"",paVar7);
    Debug::Debug(local_15c,4,(string *)local_4c,0,(string *)local_2c,puVar6,paVar7,uVar3);
    std::operator<<(local_14c,"Lensflare geom failed in constructor.");
    Debug::~Debug(local_15c);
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
  uVar4 = 0;
  do {
    *(int *)(this + uVar4 * 4 + 0x84) = mCounterID;
    *(int *)(this + uVar4 * 4 + 0x94) = mCounterID + 1;
    mCounterID = mCounterID + 2;
    *(undefined4 *)(this + uVar4 * 4 + 0xd4) = 0x3f800000;
    *(undefined4 *)(this + uVar4 * 4 + 100) = 0;
    *(undefined4 *)(this + uVar4 * 4 + 0x74) = 0;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  return;
}

