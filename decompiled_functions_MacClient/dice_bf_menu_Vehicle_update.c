/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::update
 * Entry: 0046ac50
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::update(void*) */

void __thiscall dice::bf::menu::Vehicle::update(Vehicle *this,void *param_1)

{
  FireArms *this_00;
  ulonglong uVar1;
  FireArms *pFVar2;
  int *piVar3;
  char cVar7;
  uint *puVar4;
  int iVar5;
  int iVar6;
  ICompositeObject *pIVar8;
  longlong lVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 uStack_17f;
  undefined4 local_17e;
  undefined4 *local_178;
  Engine *local_174;
  undefined4 *local_170;
  undefined4 *local_16c;
  undefined4 **local_168;
  string *local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  undefined4 **local_150;
  string *local_14c;
  undefined4 *local_148;
  string *local_144;
  int local_140;
  int local_13c;
  undefined4 *local_138;
  uint *local_134;
  uint local_130;
  undefined4 local_12c;
  uint *local_128;
  undefined1 *local_124;
  undefined4 local_120;
  uint local_11c;
  int local_118;
  string *local_114;
  undefined4 *local_110;
  undefined4 *local_10c;
  string *local_108;
  int *local_104;
  int *local_100;
  undefined4 *local_fc;
  undefined4 *local_f8;
  undefined4 *local_f4;
  undefined4 *local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  int local_d4;
  undefined4 *local_d0;
  int local_cc;
  undefined4 local_c8;
  string asStack_c4 [12];
  string asStack_b8 [184];
  
  lVar9 = (longlong)(int)param_1;
  pFVar2 = (FireArms *)FUN_007a44b0(this);
  (**(code **)(**(int **)(pFVar2 + 0x14) + 0x1c))(*(int **)(pFVar2 + 0x14),lVar9);
  (**(code **)(**(int **)(pFVar2 + 0x18) + 0x1c))(*(int **)(pFVar2 + 0x18),lVar9);
  if (lVar9 == 0) goto LAB_0046b130;
  pIVar8 = (ICompositeObject *)lVar9;
  piVar3 = (int *)(**(code **)(*(int *)pIVar8 + 8))(lVar9,&DAT_0000c4c5);
  if (piVar3 == (int *)0x0) goto LAB_0046b130;
  cVar7 = (**(code **)(*piVar3 + 0x60))(piVar3);
  if (cVar7 != '\0') {
    (**(code **)(**(int **)(pFVar2 + 0x1c) + 0x1c))(*(int **)(pFVar2 + 0x1c),lVar9);
  }
  puVar4 = (uint *)(**(code **)(*piVar3 + 0x58))(piVar3);
  local_134 = puVar4 + 2;
  local_168 = &local_d0;
  local_d0 = (undefined4 *)0x0;
  local_124 = &uStack_17f;
  local_cc = 0;
  local_c8 = 0;
  local_130 = *puVar4;
  lVar9 = (ulonglong)*puVar4 + ((ulonglong)puVar4[1] & 0x3fffffff) * 4;
  local_17e = local_17e & 0xffffff;
  uVar10 = local_17e;
  local_12c = (undefined4)lVar9;
  local_17e._2_2_ = CONCAT11(*(undefined1 *)local_134,(undefined1)local_17e);
  local_17e = (uint)CONCAT12(*(undefined1 *)local_134,local_17e._2_2_);
  local_150 = local_168;
  local_128 = local_134;
  local_120 = local_12c;
  local_11c = local_130;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
            (local_168,local_130,lVar9,uVar10);
  local_118 = local_cc;
  if (local_cc == 0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_d0);
    goto LAB_0046b130;
  }
  local_14c = asStack_c4;
  uVar10 = 0;
  while( true ) {
    if (2 < uVar10) break;
    *(undefined4 *)(local_14c + uVar10 * 4) = 0;
    uVar10 = uVar10 + 1;
  }
  iVar6 = 1;
  local_110 = local_d0;
  local_10c = local_d0;
  local_148 = local_d0;
  local_170 = local_d0;
  local_178 = local_d0;
  local_114 = local_14c;
  while( true ) {
    local_f0 = local_178;
    local_16c = local_d0 + local_cc;
    uVar1 = (ulonglong)(LZCOUNT((int)local_16c - (int)local_178) << 0x20) >> 0x25;
    local_17e = CONCAT31(local_17e._0_3_,(char)uVar1);
    local_138 = local_16c;
    local_fc = local_16c;
    local_f8 = local_16c;
    local_f4 = local_16c;
    if ((uVar1 != 0) || (iVar6 == 3)) break;
    local_144 = asStack_b8;
    for (uVar10 = 0; uVar10 < 3; uVar10 = uVar10 + 1) {
      *(undefined4 *)(local_144 + uVar10 * 4) = 0;
    }
    this_00 = (FireArms *)*local_178;
    local_108 = local_144;
    if (this_00 == (FireArms *)0x0) {
LAB_0046af70:
      std::string::~string(asStack_b8);
    }
    else {
      local_104 = *(int **)(this_00 + 0x4c);
      iVar5 = (**(code **)(*local_104 + 0xc))();
      if (iVar5 != 0x9494) goto LAB_0046af70;
      piVar3 = *(int **)(this_00 + 0x4c);
      local_100 = piVar3;
      local_164 = (string *)(**(code **)(*piVar3 + 0x14))(piVar3);
      std::string::assign(asStack_b8,local_164);
      cVar7 = std::operator==(asStack_c4,asStack_b8);
      if (cVar7 == '\0') {
        dVar13 = (double)*(float *)(this_00 + 0x23c);
        dVar14 = (double)(float)piVar3[0xad];
        dVar12 = (double)ref2::world::FireArms::getTimeToFireFinished(this_00);
        dVar11 = (double)ref2::world::FireArms::getTimeToReloadFinished(this_00);
        updateAmmoBar(pFVar2,(float)dVar11,(float)dVar12,(float)dVar14,(float)dVar13,(int)this_00);
        local_140 = *(int *)(pFVar2 + 0xc);
        dVar11 = (double)*(float *)(local_140 + 0x2c);
        dVar12 = (double)ref2::world::FireArms::getMenuCrossHairRadius(this_00);
        local_160 = *(int *)(pFVar2 + 0xc);
        *(float *)(local_160 + 0x24) = (float)(dVar12 * dVar11);
        local_13c = *(int *)(pFVar2 + 0xc);
        dVar11 = (double)*(float *)(local_13c + 0x30);
        dVar12 = (double)ref2::world::FireArms::getMenuCrossHairSize(this_00);
        local_15c = *(int *)(pFVar2 + 0xc);
        *(float *)(local_15c + 0x28) = (float)(dVar12 * dVar11);
        VehicleAmmo::setAmmo
                  (*(VehicleAmmo **)(pFVar2 + 8),this_00,
                   (ulonglong)(LZCOUNT(1 - iVar6) << 0x20) >> 0x25);
        std::string::assign(asStack_c4,asStack_b8);
        iVar6 = iVar6 + 1;
        std::string::~string(asStack_b8);
      }
      else {
        std::string::~string(asStack_b8);
      }
    }
    local_178 = local_178 + 1;
  }
  local_ec = *(int *)(pIVar8 + 0x48);
  if (*(int *)(pFVar2 + 0x24) == local_ec) {
LAB_0046b0b4:
    local_d4 = *(int *)(pIVar8 + 0x48);
    if ((*(int *)(pFVar2 + 0x24) == local_d4) && (*(int *)(pFVar2 + 0x20) != 0)) {
      dVar12 = (double)ref2::world::Engine::getHeat(*(Engine **)(pFVar2 + 0x20));
      cVar7 = ref2::world::Engine::isHeatInversed(*(Engine **)(pFVar2 + 0x20));
      if (cVar7 != '\0') {
        dVar12 = (double)(float)(1.0 - dVar12);
      }
      iVar6 = ref2::world::Engine::getHeatBarType(*(Engine **)(pFVar2 + 0x20));
      OverHeatRecover::setRecoverData(*(OverHeatRecover **)(pFVar2 + 0x10),iVar6,(float)dVar12);
    }
    else {
      *(undefined4 *)(pFVar2 + 0x20) = 0;
    }
  }
  else {
    local_158 = *(int *)(pFVar2 + 0x10);
    local_e8 = *(int *)(local_158 + 0xc);
    local_e4 = local_e8;
    if (local_e8 != 0) {
      local_154 = *(int *)(pFVar2 + 0x10);
      local_e0 = *(int *)(local_154 + 0xc);
      local_dc = local_e0;
      if (local_e0 < 4) goto LAB_0046b0b4;
    }
    *(undefined4 *)(pFVar2 + 0x20) = 0;
    local_d8 = *(undefined4 *)(pIVar8 + 0x48);
    *(undefined4 *)(pFVar2 + 0x24) = local_d8;
    getEngineFromChildsAndSiblings(pIVar8,(ICompositeObject **)&local_174);
    if (local_174 != (Engine *)0x0) {
      cVar7 = ref2::world::Engine::hasHeat(local_174);
      if (cVar7 != '\0') {
        dVar12 = (double)ref2::world::Engine::getHeat(local_174);
        cVar7 = ref2::world::Engine::isHeatInversed(local_174);
        if (cVar7 != '\0') {
          dVar12 = (double)(float)(1.0 - dVar12);
        }
        iVar6 = ref2::world::Engine::getHeatBarType(local_174);
        OverHeatRecover::setRecoverData(*(OverHeatRecover **)(pFVar2 + 0x10),iVar6,(float)dVar12);
        *(Engine **)(pFVar2 + 0x20) = local_174;
      }
    }
  }
  std::string::~string(asStack_c4);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_d0);
LAB_0046b130:
  FUN_007a44fc();
  return;
}


