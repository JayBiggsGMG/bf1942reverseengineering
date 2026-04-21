// Original: createPlan
// Cleaned: createPlan
// Address: 0x08598BD0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPFire2d::createPlan(dice::bf::ai::Bot*) */

BAPIWFire * __thiscall dice::bf::ai::BBPFire2d::createPlan(BBPFire2d *this,Bot *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  vector *pvVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  BAPContext *this_00;
  BAPVariable *pBVar14;
  undefined4 *puVar15;
  BAPCombinerSerial *this_01;
  BAPAChangeWeapon *this_02;
  BAPConWeaponMagAmmo *pBVar16;
  BAPVariable *pBVar17;
  BAPATrigger *pBVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  BAPFlowCIf *pBVar21;
  undefined4 uVar22;
  BAPConObjectHealth *this_03;
  BAPConOr *pBVar23;
  BAPConNot *this_04;
  BAPCombinerSerial *this_05;
  BAPWrapperWeapon *pBVar24;
  BAPCombinerParallel *pBVar25;
  BAPAAimAtObject *this_06;
  int iVar26;
  float *pfVar27;
  BAPCConPrecision *this_07;
  BAPCondition *pBVar28;
  undefined4 *puVar29;
  BAPFlowCWhile *pBVar30;
  BAPANotifyBot *pBVar31;
  BAPContext *pBVar32;
  BAPAResetControls *pBVar33;
  BAPIWFire *pBVar34;
  BAPConNot *pBVar35;
  BAPConWeaponHeat *this_08;
  BAPConWeaponHeat *this_09;
  BAPCombinerSerial *pBVar36;
  BAPALookAtObject *pBVar37;
  Pos3 *pPVar38;
  BAPConObjectMoved *this_10;
  BAPCondition *pBVar39;
  int *piVar40;
  uint uVar41;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 extraout_ECX_24;
  BAPAMoveToFinding *this_11;
  undefined4 extraout_ECX_25;
  undefined4 extraout_ECX_26;
  undefined4 extraout_ECX_27;
  undefined4 extraout_ECX_28;
  undefined4 extraout_ECX_29;
  undefined4 extraout_ECX_30;
  undefined4 extraout_ECX_31;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  string *this_12;
  Debug *pDVar42;
  int *piVar43;
  bool bVar44;
  undefined8 uVar45;
  float fVar46;
  IAIObject **ppIVar47;
  BAPAMoveToFinding *pBVar48;
  BBPFire2d BVar49;
  undefined1 uVar50;
  byte bVar51;
  undefined1 uVar52;
  char *pcVar53;
  BAPVariable *pBVar54;
  undefined1 *puVar55;
  Pos2 *pPVar56;
  float fVar57;
  BAPVariable *pBVar58;
  float fVar59;
  allocator *paVar60;
  BBPFire2d *pBVar61;
  list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *this_13;
  BAPAAimAtObject *pBVar62;
  string *psVar63;
  BAPAResetControls *pBVar64;
  BAPConWeaponHeat *pBVar65;
  BAPATrigger *pBVar66;
  BAPConWeaponMagAmmo *pBVar67;
  BAPContext *pBVar68;
  float local_2e0;
  BAPAMoveToObjectFinding *local_234;
  uint local_21c;
  BAPContext *local_214;
  int local_1fc;
  int local_1f8;
  int *local_1f4;
  int *local_1ec;
  int *local_1e8;
  undefined4 *local_1e4;
  BAPConOr *local_1e0;
  BAPCondition *local_1dc;
  undefined4 *local_1d8;
  undefined4 local_1d4;
  BAPConWeaponMagAmmo *local_1d0;
  undefined4 *local_1cc;
  BAPVariable *local_1c8;
  BAPVariable *local_1c4;
  BAPConOr *local_1c0;
  BAPConWeaponMagAmmo *local_1bc;
  BAPVariable *local_1b8;
  undefined4 *local_1b4;
  BAPVariable *local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 *local_18c;
  int local_188;
  int local_184;
  float local_180;
  IAIObject *local_17c;
  float local_178;
  float local_174;
  IAIObject *local_16c;
  float local_168;
  float local_164;
  IAIObject *local_15c;
  int *local_158;
  int *local_154;
  IAIObject *local_14c;
  int *local_148;
  int *local_144;
  IAIObject *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar3 + *(int *)(this + 4)) == '\0') {
    iVar3 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar3 != 0) {
      piVar40 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar40 + 0xc))(piVar40);
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar3 != 0) {
      piVar40 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar13 = 0;
      if (piVar40 != (int *)0x0) {
        uVar13 = (**(code **)(*piVar40 + 8))(piVar40);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar13,uVar13);
    }
    return (BAPIWFire *)0x0;
  }
  BotMain::resetAllControls((BotMain *)param_1,true,false,true);
  piVar40 = informationManager;
  uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  piVar43 = informationManager;
  if (((uVar4 & 0xffff) == 0) ||
     (iVar3 = *piVar40 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar4 >> 0x10)) {
    local_1e8 = (int *)0x0;
  }
  else {
    local_1e8 = *(int **)(iVar3 + -8);
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  piVar40 = IAIEnvironment::instance;
  uVar4 = *(uint *)(*(int *)(this + 0xc) + iVar3 * 4);
  uVar5 = uVar4 & 0xffff;
  if ((uVar5 == 0) || (iVar3 = *piVar43 + uVar5 * 8, (uint)*(ushort *)(iVar3 + -2) != uVar4 >> 0x10)
     ) {
    local_1ec = (int *)0x0;
  }
  else {
    local_1ec = *(int **)(iVar3 + -8);
  }
  if (local_1ec == (int *)0x0) {
    return (BAPIWFire *)0x0;
  }
  local_1f4 = (int *)0x0;
  if (local_1ec != (int *)0xffffffdc) {
    local_1f4 = (int *)local_1ec[9];
  }
  piVar43 = (int *)0x0;
  if (local_1e8 != (int *)0xffffffdc) {
    piVar43 = (int *)local_1e8[0xd];
  }
  local_1f8 = 0;
  if (local_1e8 != (int *)0xffffffdc) {
    local_1f8 = local_1e8[0xb];
  }
  local_1fc = 0;
  if (local_1e8 != (int *)0xffffffdc) {
    local_1fc = local_1e8[0xe];
  }
  piVar12 = *(int **)(*(int *)(local_1fc + 4) + 0x20);
  iVar3 = (**(code **)(*piVar12 + 0x98))(piVar12,5,local_1fc,local_1fc);
  uVar4 = (**(code **)(**(int **)(iVar3 + 8) + 0x18))(*(int **)(iVar3 + 8));
  piVar12 = *(int **)(*(int *)(local_1fc + 4) + 0x20);
  iVar3 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
  uVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0x1c))(*(int **)(iVar3 + 8));
  iVar3 = *(int *)param_1;
  iVar6 = (**(code **)(iVar3 + 0xe0))(param_1);
  iVar6 = (**(code **)(iVar3 + 0x8c))(param_1,*(undefined4 *)(*(int *)(this + 0xc) + iVar6 * 4));
  (**(code **)(*local_1f4 + 0x24))(local_1f4);
  pfVar7 = (float *)(**(code **)(*local_1e8 + 0x1c))(local_1e8);
  pfVar8 = (float *)(**(code **)(*local_1ec + 0x1c))(local_1ec);
  local_15c = (IAIObject *)(*pfVar8 - *pfVar7);
  local_158 = (int *)(pfVar8[1] - pfVar7[1]);
  local_154 = (int *)(pfVar8[2] - pfVar7[2]);
  fVar57 = SQRT((float)local_154 * (float)local_154 +
                (float)local_158 * (float)local_158 + (float)local_15c * (float)local_15c);
  uVar52 = 0;
  uVar50 = 0;
  local_14c = local_15c;
  local_148 = local_158;
  local_144 = local_154;
  iVar9 = (**(code **)(*local_1f4 + 0x40))(local_1f4);
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  iVar3 = *(int *)(*(int *)(this + 0x10) + iVar3 * 4);
  pvVar10 = (vector *)(**(code **)(*piVar43 + 0x20))(piVar43);
  uVar11 = choseWeapon(pvVar10,iVar3,fVar57,iVar9,(bool)uVar50,(bool)uVar52);
  if (uVar11 == 0xffffffff) {
    (**(code **)(*(int *)local_1e8[8] + 0x30))((int *)local_1e8[8]);
    return (BAPIWFire *)0x0;
  }
  uVar22 = extraout_ECX;
  piVar12 = (int *)(**(code **)(*piVar43 + 0x1c))(piVar43,uVar11,extraout_ECX,extraout_ECX);
  iVar3 = *piVar43;
  uVar13 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  uVar41 = uVar11;
  (**(code **)(iVar3 + 0x18))(piVar43,uVar11,uVar13);
  pfVar7 = (float *)(**(code **)(*local_1e8 + 0x1c))(local_1e8);
  pfVar8 = (float *)(**(code **)(*local_1ec + 0x1c))(local_1ec);
  local_14c = (IAIObject *)(*pfVar8 - *pfVar7);
  local_148 = (int *)(pfVar8[1] - pfVar7[1]);
  local_144 = (int *)(pfVar8[2] - pfVar7[2]);
  fVar57 = SQRT((float)local_148 * (float)local_148 + (float)local_14c * (float)local_14c +
                (float)local_144 * (float)local_144);
  local_15c = local_14c;
  local_158 = local_148;
  local_154 = local_144;
  if (fVar57 <= (float)_DAT_08674638 * *(float *)(piVar12[3] + 0x1c)) {
    bVar44 = false;
    if ((iVar6 != 0) && (*(char *)(iVar6 + 0x14) == '\0')) {
      bVar44 = true;
    }
    local_21c = 1;
    if (!bVar44) {
      local_15c = (IAIObject *)0x0;
      local_158 = (int *)0x0;
      local_154 = (int *)0x0;
      if (iVar6 == 0) {
        pfVar7 = (float *)(**(code **)(*local_1ec + 0x1c))(local_1ec);
        local_15c = (IAIObject *)*pfVar7;
        local_158 = (int *)pfVar7[1];
        local_154 = (int *)pfVar7[2];
      }
      else {
        pfVar7 = (float *)(**(code **)(*local_1ec + 0x28))(local_1ec);
        fVar59 = *(float *)(iVar6 + 4);
        fVar46 = *(float *)(iVar6 + 8);
        fVar1 = *(float *)(iVar6 + 0xc);
        local_15c = (IAIObject *)
                    (*pfVar7 * fVar59 + pfVar7[4] * fVar46 + pfVar7[8] * fVar1 + pfVar7[0xc]);
        local_158 = (int *)(pfVar7[1] * fVar59 + pfVar7[5] * fVar46 + pfVar7[9] * fVar1 +
                           pfVar7[0xd]);
        local_154 = (int *)(fVar1 * pfVar7[10] + fVar59 * pfVar7[2] + fVar46 * pfVar7[6] +
                           pfVar7[0xe]);
      }
      local_14c = (IAIObject *)0x0;
      local_148 = (int *)0x0;
      local_144 = (int *)0x0;
      local_184 = local_1e8[8];
      std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
                ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                 &local_14c,0,&local_184,local_184);
      local_188 = local_1ec[8];
      if (local_148 == local_144) {
        std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::
        _M_insert_aux((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                      &local_14c,local_148,&local_188,iVar6);
      }
      else {
        if (local_148 != (int *)0x0) {
          *local_148 = local_188;
        }
        local_148 = local_148 + 1;
      }
      puVar15 = (undefined4 *)(**(code **)(*piVar12 + 0x3c))(piVar12);
      local_13c = (IAIObject *)*puVar15;
      local_138 = puVar15[1];
      local_134 = puVar15[2];
      cVar2 = (**(code **)(*piVar40 + 0x58))
                        (piVar40,piVar12,&local_13c,&local_15c,
                         (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                          *)&local_14c);
      local_21c = 2;
      if (cVar2 == '\0') {
        local_21c = (uint)(local_1f8 == 0) * 3;
      }
      uVar41 = (int)local_144 - (int)local_14c >> 2;
      uVar13 = extraout_ECX_31;
      uVar22 = extraout_ECX_31;
      std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::
      deallocate((IAIObject **)local_14c,uVar41);
    }
  }
  else {
    local_21c = (uint)(local_1f8 == 0) * 3;
  }
  cVar2 = (**(code **)(*(int *)param_1 + 0x54))(param_1,uVar41,uVar13,uVar22);
  if ((cVar2 != '\0') &&
     (iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
     *(int *)(iVar3 + 0x10) == *(int *)(this + 8))) {
    piVar40 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    iVar3 = (**(code **)(*piVar40 + 0x10))(piVar40);
    if (iVar3 == 0xe) {
      piVar40 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      iVar3 = (**(code **)(*piVar40 + 0x1c))(piVar40);
      if (iVar3 == 0) {
        iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar3 = *(int *)(iVar6 + 0x18);
        iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        if ((iVar3 == *(int *)(*(int *)(this + 0xc) + iVar9 * 4)) &&
           (*(uint *)(iVar6 + 0x28) == local_21c)) {
          pBVar34 = (BAPIWFire *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
          return pBVar34;
        }
      }
    }
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
  if (iVar3 != 0) {
    piVar40 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
    (**(code **)(*piVar40 + 0xc))(piVar40);
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
  if (iVar3 != 0) {
    piVar40 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    uVar13 = 0;
    if (piVar40 != (int *)0x0) {
      uVar13 = (**(code **)(*piVar40 + 8))(piVar40);
    }
    (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar13,uVar13);
  }
  this_00 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  pBVar32 = this_00;
  BAPContext::clear(this_00);
  pBVar14 = (BAPVariable *)
            MemoryPool::allocate((MemoryPool *)BAPVariable<dice::bf::ai::Weapon*>::s_pool,0x10);
  *(undefined ***)pBVar14 = &PTR__BAPVariable_0870dd90;
  *(BAPContext **)(pBVar14 + 4) = this_00;
  *(int **)(pBVar14 + 8) = piVar12;
  *(undefined4 *)(pBVar14 + 0xc) = 0;
  if (pBVar14 == (BAPVariable *)0x0) {
    pBVar68 = this_00;
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar60 = (allocator *)local_12c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_13c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_13c,0,&local_15c,puVar55,paVar60,pBVar68);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)&local_13c);
    std::string::~string((string *)&local_15c);
  }
  local_14c = *(IAIObject **)this_00;
  local_15c = (IAIObject *)std::__default_alloc_template<true,0>::allocate(0xc);
  if (local_15c != (IAIObject *)0xfffffff8) {
    *(BAPVariable **)(local_15c + 8) = pBVar14;
  }
  *(IAIObject **)local_15c = local_14c;
  *(int *)(local_15c + 4) = *(int *)(local_14c + 4);
  **(int **)(local_14c + 4) = (int)local_15c;
  *(IAIObject **)(local_14c + 4) = local_15c;
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  iVar3 = *(int *)(this + 0xc);
  puVar15 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPVariable<unsigned_int>::s_pool,0x10)
  ;
  *puVar15 = &PTR__BAPVariable_0870dd80;
  puVar15[1] = this_00;
  uVar13 = *(undefined4 *)(iVar3 + iVar6 * 4);
  puVar15[2] = uVar13;
  puVar15[3] = 0;
  if (puVar15 == (undefined4 *)0x0) {
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar60 = (allocator *)local_12c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_13c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_13c,0,&local_15c,puVar55,paVar60,uVar13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)&local_13c);
    std::string::~string((string *)&local_15c);
  }
  local_14c = *(IAIObject **)this_00;
  local_18c = puVar15;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert(&local_15c,this_00,&local_14c,&local_18c);
  piVar40 = IAIPathfinding::instance;
  if (2 < local_21c) {
    if (local_21c == 3) {
      iVar3 = *(int *)param_1;
      iVar6 = (**(code **)(iVar3 + 0xe0))(param_1);
      iVar3 = (**(code **)(iVar3 + 0x8c))(param_1,*(undefined4 *)(*(int *)(this + 0xc) + iVar6 * 4))
      ;
      if (iVar3 == 0) {
        local_17c = (IAIObject *)0x0;
        local_178 = 0.0;
        local_174 = 0.0;
        iVar3 = *(int *)param_1;
        iVar6 = (**(code **)(iVar3 + 0xe0))(param_1,pBVar32,&local_17c,0xffffffff,local_1ec);
        (**(code **)(iVar3 + 0x1a4))(param_1,*(undefined4 *)(*(int *)(this + 0xc) + iVar6 * 4));
        iVar3 = *(int *)param_1;
        iVar6 = (**(code **)(iVar3 + 0xe0))(param_1);
        iVar3 = (**(code **)(iVar3 + 0x8c))
                          (param_1,*(undefined4 *)(*(int *)(this + 0xc) + iVar6 * 4));
      }
      *(undefined4 *)(iVar3 + 0x30) = 0xffffff9c;
      *(undefined1 *)(iVar3 + 0x28) = 1;
      return (BAPIWFire *)0x0;
    }
    goto LAB_08599f33;
  }
  if (local_21c == 0) {
    local_194 = 0;
    local_190 = 0;
    local_214 = (BAPContext *)MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
    BAPCombinerParallel::BAPCombinerParallel((BAPCombinerParallel *)local_214,*(int *)(this + 8));
    uVar13 = extraout_ECX_23;
    if (local_214 == (BAPContext *)0x0) {
      pBVar25 = (BAPCombinerParallel *)local_214;
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar60 = (allocator *)local_12c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_13c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,(string *)&local_13c,0,&local_15c,puVar55,paVar60,pBVar25);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
      std::string::~string((string *)&local_15c);
      uVar13 = extraout_ECX_30;
    }
    pPVar56 = (Pos2 *)&local_194;
    pPVar38 = (Pos3 *)(**(code **)(*local_1ec + 0x1c))(local_1ec,(Pos2 *)&local_194,uVar13,uVar13);
    ref2::pos3ToPos2XZ(pPVar38,pPVar56);
    local_19c = local_194;
    local_198 = local_190;
    piVar43 = *(int **)(*(int *)(local_1f8 + 4) + 0x20);
    iVar3 = (**(code **)(*piVar43 + 0x98))(piVar43,2);
    uVar13 = (**(code **)(*piVar40 + 0x78))
                       (piVar40,*(undefined4 *)(*(int *)(iVar3 + 0x14) + 4),&local_19c);
    if ((char)uVar13 == '\0') {
      local_1a4 = 0;
      local_1a0 = 0;
      local_1ac = 0;
      local_1a8 = 0;
      pPVar56 = (Pos2 *)&local_1a4;
      pPVar38 = (Pos3 *)(**(code **)(*local_1e8 + 0x1c))
                                  (local_1e8,(Pos2 *)&local_1a4,extraout_ECX_24,extraout_ECX_24);
      ref2::pos3ToPos2XZ(pPVar38,pPVar56);
      piVar43 = *(int **)(*(int *)(local_1f8 + 4) + 0x20);
      iVar3 = (**(code **)(*piVar43 + 0x98))(piVar43,2);
      (**(code **)(*piVar40 + 0x54))
                (piVar40,*(undefined4 *)(*(int *)(iVar3 + 0x14) + 4),&local_194,(Pos2 *)&local_1a4,
                 (Pos2 *)&local_1ac);
      ref2::pos2ToPos3XZ((Pos2 *)&local_1ac,(Pos3 *)&local_15c);
      this_11 = (BAPAMoveToFinding *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
      fVar57 = *(float *)(piVar12[3] + 0x18);
      fVar59 = (*(float *)(piVar12[3] + 0x1c) - fVar57) * _DAT_08665fa0;
      iVar3 = *(int *)(this + 8);
      piVar40 = *(int **)(*(int *)(local_1fc + 4) + 0x20);
      iVar6 = (**(code **)(*piVar40 + 0x98))(piVar40,5);
      iVar6 = (**(code **)(**(int **)(iVar6 + 8) + 0x18))(*(int **)(iVar6 + 8));
      uVar45 = MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      uVar13 = (undefined4)((ulonglong)uVar45 >> 0x20);
      pBVar28 = (BAPCondition *)uVar45;
      *(undefined4 *)(pBVar28 + 4) = 0;
      *(undefined ***)pBVar28 = &PTR_evaluate_0870abc8;
      if (pBVar28 == (BAPCondition *)0x0) {
        std::string::string((string *)&local_14c,"",(allocator *)&local_13c);
        paVar60 = local_11c;
        puVar55 = &DAT_08663f96;
        std::string::string((string *)local_12c,"",paVar60);
        ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,&local_14c,puVar55,paVar60,uVar13);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
        std::string::~string((string *)&local_14c);
      }
      piVar40 = *(int **)(*(int *)(local_1f8 + 4) + 0x20);
      iVar9 = (**(code **)(*piVar40 + 0x98))(piVar40,2,local_1f8,local_1f8);
      fVar46 = *(float *)(*(int *)(iVar9 + 0x14) + 8);
      piVar40 = *(int **)(*(int *)(local_1f8 + 4) + 0x20);
      iVar9 = (**(code **)(*piVar40 + 0x98))(piVar40,2);
      BAPAMoveToFinding::BAPAMoveToFinding
                (this_11,param_1,(Pos3 *)&local_15c,*(float *)(*(int *)(iVar9 + 0x14) + 8),fVar46,
                 pBVar28,(longlong)iVar6,iVar3,false,fVar59 + fVar57);
      local_234 = (BAPAMoveToObjectFinding *)this_11;
      if (this_11 == (BAPAMoveToFinding *)0x0) {
        uVar13 = extraout_ECX_29;
        std::string::string((string *)&local_16c,"",(allocator *)&local_14c);
        paVar60 = (allocator *)local_12c;
        puVar55 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar60);
        ref2::Debug::Debug(local_10c,4,(string *)&local_13c,0,(string *)&local_16c,puVar55,paVar60,
                           uVar13);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
        std::string::~string((string *)&local_16c);
      }
    }
    else {
      local_234 = (BAPAMoveToObjectFinding *)
                  MemoryPool::allocate((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
      this_10 = (BAPConObjectMoved *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectMoved::s_pool,0x1c);
      fVar59 = 10.0;
      iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,(Pos2 *)&local_194,0x41200000,uVar13);
      uVar13 = BAPConObjectMoved::BAPConObjectMoved
                         (this_10,*(uint *)(*(int *)(this + 0xc) + iVar3 * 4),fVar59);
      if (this_10 == (BAPConObjectMoved *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar60 = (allocator *)local_12c;
        puVar55 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar60);
        ref2::Debug::Debug(local_10c,4,(string *)&local_13c,0,&local_15c,puVar55,paVar60,uVar13);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
        std::string::~string((string *)&local_15c);
      }
      iVar3 = *(int *)(this + 8);
      piVar40 = *(int **)(*(int *)(local_1fc + 4) + 0x20);
      iVar6 = (**(code **)(*piVar40 + 0x98))(piVar40,5,iVar3,iVar3);
      iVar6 = (**(code **)(**(int **)(iVar6 + 8) + 0x18))(*(int **)(iVar6 + 8));
      this_11 = (BAPAMoveToFinding *)(iVar6 >> 0x1f);
      pBVar28 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar28 + 4) = 0;
      *(undefined ***)pBVar28 = &PTR_evaluate_0870abc8;
      uVar13 = extraout_ECX_25;
      if (pBVar28 == (BAPCondition *)0x0) {
        pBVar39 = pBVar28;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar60 = (allocator *)local_12c;
        puVar55 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar60);
        ref2::Debug::Debug(local_10c,4,(string *)&local_13c,0,&local_15c,puVar55,paVar60,pBVar39);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
        std::string::~string((string *)&local_15c);
        uVar13 = extraout_ECX_28;
      }
      piVar40 = *(int **)(*(int *)(local_1f8 + 4) + 0x20);
      iVar9 = (**(code **)(*piVar40 + 0x98))(piVar40,2,uVar13,uVar13);
      fVar59 = *(float *)(*(int *)(iVar9 + 0x14) + 8);
      piVar40 = *(int **)(*(int *)(local_1f8 + 4) + 0x20);
      iVar9 = (**(code **)(*piVar40 + 0x98))(piVar40,2);
      fVar46 = *(float *)(*(int *)(iVar9 + 0x14) + 8);
      fVar57 = fVar57 * _DAT_0866ebcc;
      local_2e0 = _DAT_086859cc * *(float *)(piVar12[3] + 0x1c);
      if (fVar57 < local_2e0) {
        local_2e0 = fVar57;
      }
      fVar57 = 0.0;
      bVar44 = false;
      pBVar48 = this_11;
      iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,local_2e0,local_2e0);
      BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                (local_234,param_1,*(uint *)(*(int *)(this + 0xc) + iVar9 * 4),local_2e0,fVar46,
                 fVar59,pBVar28,CONCAT44(pBVar48,iVar6),iVar3,bVar44,(BAPCondition *)this_10,fVar57)
      ;
      if (local_234 == (BAPAMoveToObjectFinding *)0x0) {
        pBVar48 = this_11;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar60 = (allocator *)local_12c;
        puVar55 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar60);
        ref2::Debug::Debug(local_10c,4,(string *)&local_13c,0,&local_15c,puVar55,paVar60,pBVar48);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
        std::string::~string((string *)&local_15c);
      }
    }
    pBVar48 = this_11;
    pBVar32 = (BAPContext *)MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
    iVar3 = *(int *)(this + 8);
    piVar40 = *(int **)(*(int *)(local_1fc + 4) + 0x20);
    iVar6 = (**(code **)(*piVar40 + 0x98))(piVar40,5,this_11,pBVar48);
    iVar6 = (**(code **)(**(int **)(iVar6 + 8) + 0x20))(*(int **)(iVar6 + 8));
    iVar9 = iVar6 >> 0x1f;
    pBVar39 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar39 + 4) = 0;
    *(undefined ***)pBVar39 = &PTR_evaluate_0870abc8;
    pBVar28 = pBVar39;
    if (pBVar39 == (BAPCondition *)0x0) {
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar60 = (allocator *)&local_13c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_14c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar55,paVar60,pBVar28);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
      pBVar28 = (BAPCondition *)std::string::~string((string *)&local_16c);
    }
    fVar57 = 0.034906585;
    iVar26 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pBVar28,pBVar28);
    BAPALookAtObject::BAPALookAtObject
              ((BAPALookAtObject *)pBVar32,param_1,*(uint *)(*(int *)(this + 0xc) + iVar26 * 4),
               fVar57,pBVar39,CONCAT44(iVar9,iVar6),iVar3);
    uVar13 = extraout_ECX_26;
    if (pBVar32 == (BAPContext *)0x0) {
      pBVar37 = (BAPALookAtObject *)pBVar32;
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar60 = (allocator *)&local_13c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_14c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar55,paVar60,pBVar37);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
      std::string::~string((string *)&local_16c);
      uVar13 = extraout_ECX_27;
    }
    (**(code **)(*(int *)local_214 + 0x1c))(local_214,local_234,uVar13,uVar13);
    (**(code **)(*(int *)local_214 + 0x1c))(local_214,pBVar32);
    goto LAB_08599f33;
  }
  this_01 = (BAPCombinerSerial *)MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
  BAPCombinerSerial::BAPCombinerSerial(this_01,*(int *)(this + 8));
  if (this_01 == (BAPCombinerSerial *)0x0) {
    paVar60 = (allocator *)&local_13c;
    uVar13 = extraout_ECX_00;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_14c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar55,paVar60,uVar13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
    std::string::~string((string *)&local_16c);
  }
  if (*(int *)(piVar12[3] + 0x40) != 0x37) {
    this_02 = (BAPAChangeWeapon *)MemoryPool::allocate((MemoryPool *)BAPAChangeWeapon::s_pool,0x20);
    BAPAChangeWeapon::BAPAChangeWeapon(this_02,param_1,uVar11,*(int *)(this + 8));
    if (this_02 == (BAPAChangeWeapon *)0x0) {
      uVar13 = extraout_ECX_01;
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar60 = (allocator *)&local_13c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_14c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar55,paVar60,uVar13);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
      std::string::~string((string *)&local_16c);
    }
    (**(code **)(*(int *)this_01 + 0x1c))(this_01,this_02,uVar11,uVar11);
  }
  pBVar16 = (BAPConWeaponMagAmmo *)
            MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
  pBVar17 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
  *(undefined ***)pBVar17 = &PTR__BAPVariable_0870ddc8;
  *(BAPContext **)(pBVar17 + 4) = this_00;
  *(undefined4 *)(pBVar17 + 8) = 0;
  *(undefined4 *)(pBVar17 + 0xc) = 0;
  if (pBVar17 == (BAPVariable *)0x0) {
    pBVar54 = pBVar17;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar60 = (allocator *)&local_13c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_14c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,&local_16c,puVar55,paVar60,pBVar54);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)&local_14c);
    std::string::~string((string *)&local_16c);
  }
  local_15c = *(IAIObject **)this_00;
  local_1b0 = pBVar17;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert((string *)&local_16c,this_00,&local_15c,&local_1b0);
  BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar16,pBVar14,pBVar17,false);
  if (pBVar16 == (BAPConWeaponMagAmmo *)0x0) {
    pBVar67 = pBVar16;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar60 = (allocator *)&local_13c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_14c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,&local_16c,puVar55,paVar60,pBVar67);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
    std::string::~string((string *)&local_16c);
  }
  pBVar18 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
  uVar13 = *(undefined4 *)(this + 8);
  puVar19 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
  puVar19[1] = 0;
  *puVar19 = &PTR_evaluate_0870abc8;
  if (puVar19 == (undefined4 *)0x0) {
    puVar29 = puVar19;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar60 = (allocator *)&local_13c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_14c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,&local_16c,puVar55,paVar60,puVar29);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
    std::string::~string((string *)&local_16c);
  }
  puVar20 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
  puVar20[1] = 0;
  *puVar20 = &PTR_evaluate_0870abe0;
  puVar29 = puVar20;
  if (puVar20 == (undefined4 *)0x0) {
    uVar22 = extraout_ECX_02;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar60 = (allocator *)&local_13c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_14c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar55,paVar60,uVar22);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
    puVar29 = (undefined4 *)std::string::~string((string *)&local_16c);
  }
  BAPATrigger::BAPATrigger(pBVar18,0x18,puVar20,puVar19,0x1000000,0,uVar13,puVar29);
  if (pBVar18 == (BAPATrigger *)0x0) {
    pBVar66 = pBVar18;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar60 = (allocator *)&local_13c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_14c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar55,paVar60,pBVar66);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
    std::string::~string((string *)&local_16c);
  }
  pBVar21 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
  uVar22 = BAPFlowCIf::BAPFlowCIf
                     (pBVar21,(BAPCondition *)pBVar16,(BAPStatement *)pBVar18,(BAPStatement *)0x0,
                      *(int *)(this + 8),false);
  uVar13 = extraout_ECX_03;
  if (pBVar21 == (BAPFlowCIf *)0x0) {
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar60 = (allocator *)&local_13c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_14c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar55,paVar60,uVar22);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
    std::string::~string((string *)&local_16c);
    uVar13 = extraout_ECX_22;
  }
  (**(code **)(*(int *)this_01 + 0x1c))(this_01,pBVar21,uVar13,uVar13);
  local_1b4 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
  *local_1b4 = &PTR__BAPVariable_0870ddc8;
  local_1b4[1] = this_00;
  local_1b4[2] = 0;
  local_1b4[3] = 0;
  if (local_1b4 == (undefined4 *)0x0) {
    puVar19 = local_1b4;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar60 = (allocator *)&local_13c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_14c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar55,paVar60,puVar19);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)&local_14c);
    std::string::~string((string *)&local_16c);
  }
  local_15c = *(IAIObject **)this_00;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert(&local_16c,this_00,&local_15c,&local_1b4);
  local_16c = (IAIObject *)std::__default_alloc_template<true,0>::allocate(0xc);
  *(IAIObject **)local_16c = local_16c;
  *(IAIObject **)(local_16c + 4) = local_16c;
  this_03 = (BAPConObjectHealth *)
            MemoryPool::allocate((MemoryPool *)BAPConObjectHealth::s_pool,0x10);
  fVar57 = 0.0;
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,this_00);
  uVar13 = BAPConObjectHealth::BAPConObjectHealth
                     (this_03,*(uint *)(*(int *)(this + 0xc) + iVar3 * 4),fVar57);
  if (this_03 == (BAPConObjectHealth *)0x0) {
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar60 = (allocator *)local_12c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_13c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_13c,0,&local_15c,puVar55,paVar60,uVar13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
    std::string::~string((string *)&local_15c);
  }
  local_14c = local_16c;
  local_15c = (IAIObject *)
              std::
              __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
              ::allocate(1);
  if (local_15c != (IAIObject *)0xfffffff8) {
    *(BAPConObjectHealth **)(local_15c + 8) = this_03;
  }
  *(IAIObject **)local_15c = local_14c;
  *(undefined4 *)(local_15c + 4) = *(undefined4 *)(local_14c + 4);
  **(int **)(local_14c + 4) = (int)local_15c;
  *(IAIObject **)(local_14c + 4) = local_15c;
  pBVar16 = (BAPConWeaponMagAmmo *)
            MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
  pBVar17 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
  *(undefined ***)pBVar17 = &PTR__BAPVariable_0870ddc8;
  *(BAPContext **)(pBVar17 + 4) = this_00;
  *(undefined4 *)(pBVar17 + 8) = 0;
  *(undefined4 *)(pBVar17 + 0xc) = 0;
  if (pBVar17 == (BAPVariable *)0x0) {
    pBVar54 = pBVar17;
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar60 = (allocator *)local_12c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_13c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_13c,0,&local_15c,puVar55,paVar60,pBVar54);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)&local_13c);
    std::string::~string((string *)&local_15c);
  }
  local_14c = *(IAIObject **)this_00;
  local_1b8 = pBVar17;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert(&local_15c,this_00,(allocator *)&local_14c,&local_1b8);
  BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar16,pBVar14,pBVar17,false);
  if (pBVar16 == (BAPConWeaponMagAmmo *)0x0) {
    uVar13 = extraout_ECX_04;
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar60 = (allocator *)local_12c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_13c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_13c,0,&local_15c,puVar55,paVar60,uVar13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
    std::string::~string((string *)&local_15c);
  }
  local_14c = local_16c;
  local_1bc = pBVar16;
  local_15c = (IAIObject *)
              std::list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
              _M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                              *)&local_16c,(BAPCondition **)&local_1bc);
  *(IAIObject **)local_15c = local_14c;
  *(undefined4 *)(local_15c + 4) = *(undefined4 *)(local_14c + 4);
  **(int **)(local_14c + 4) = (int)local_15c;
  *(IAIObject **)(local_14c + 4) = local_15c;
  pBVar23 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
  uVar13 = BAPConOr::BAPConOr(pBVar23,(list *)&local_16c);
  if (pBVar23 == (BAPConOr *)0x0) {
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar60 = (allocator *)local_12c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_13c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_13c,0,&local_15c,puVar55,paVar60,uVar13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
    std::string::~string((string *)&local_15c);
  }
  local_1c0 = pBVar23;
  local_15c = (IAIObject *)
              std::
              __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
              ::allocate(1);
  *(IAIObject **)local_15c = local_15c;
  *(IAIObject **)(local_15c + 4) = local_15c;
  local_13c = local_15c;
  local_14c = (IAIObject *)
              std::list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
              _M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                              *)&local_15c,(BAPCondition **)&local_1c0);
  *(IAIObject **)local_14c = local_13c;
  *(undefined4 *)(local_14c + 4) = *(undefined4 *)(local_13c + 4);
  **(int **)(local_13c + 4) = (int)local_14c;
  *(IAIObject **)(local_13c + 4) = local_14c;
  this_04 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
  BAPConNot::BAPConNot(this_04,(list *)&local_15c);
  if (this_04 == (BAPConNot *)0x0) {
    pBVar35 = this_04;
    std::string::string((string *)&local_14c,"",(allocator *)&local_13c);
    paVar60 = local_11c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,&local_14c,puVar55,paVar60,pBVar35);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)&local_14c);
  }
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
            ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *)
             &local_15c);
  std::__default_alloc_template<true,0>::deallocate(local_15c,0xc);
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
            ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *)
             &local_16c);
  pcVar53 = (char *)0xc;
  std::__default_alloc_template<true,0>::deallocate(local_16c,0xc);
  this_05 = (BAPCombinerSerial *)MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
  ppIVar47 = *(IAIObject ***)(this + 8);
  BAPCombinerSerial::BAPCombinerSerial(this_05,(int)ppIVar47);
  if (this_05 == (BAPCombinerSerial *)0x0) {
    pBVar36 = this_05;
    std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
    paVar60 = (allocator *)&local_14c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)&local_17c,puVar55,paVar60,pBVar36);
    pcVar53 = "AI::Allocation failed";
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    ppIVar47 = &local_13c;
    std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
    std::string::~string((string *)&local_17c);
  }
  cVar2 = (**(code **)(*piVar12 + 100))(piVar12,ppIVar47);
  if (cVar2 == '\0') {
    pBVar16 = (BAPConWeaponMagAmmo *)
              MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
    pBVar17 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
    *(undefined ***)pBVar17 = &PTR__BAPVariable_0870ddc8;
    *(BAPContext **)(pBVar17 + 4) = this_00;
    *(undefined4 *)(pBVar17 + 8) = 0;
    *(undefined4 *)(pBVar17 + 0xc) = 0;
    if (pBVar17 == (BAPVariable *)0x0) {
      paVar60 = (allocator *)&local_14c;
      pBVar32 = this_00;
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar55,paVar60,pBVar32);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::~string((string *)&local_15c);
      std::string::~string((string *)&local_17c);
    }
    local_16c = *(IAIObject **)this_00;
    local_1c4 = pBVar17;
    std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
    insert((string *)&local_17c,this_00,&local_16c,&local_1c4);
    BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar16,pBVar14,pBVar17,false);
    if (pBVar16 == (BAPConWeaponMagAmmo *)0x0) {
      pBVar67 = pBVar16;
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      paVar60 = (allocator *)&local_14c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,&local_17c,puVar55,paVar60,pBVar67);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
      std::string::~string((string *)&local_17c);
    }
    pDVar42 = (Debug *)&local_17c;
    pcVar53 = (char *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
    uVar13 = *(undefined4 *)(this + 8);
    puVar19 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    puVar19[1] = 0;
    *puVar19 = &PTR_evaluate_0870abc8;
    if (puVar19 == (undefined4 *)0x0) {
      paVar60 = (allocator *)&local_14c;
      puVar29 = puVar19;
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar55,paVar60,puVar29);
      std::operator<<(local_fc,"AI::Allocation failed");
      pDVar42 = (Debug *)&local_13c;
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
      std::string::~string((string *)&local_17c);
    }
    puVar20 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar20[1] = 0;
    *puVar20 = &PTR_evaluate_0870abe0;
    puVar29 = puVar20;
    if (puVar20 == (undefined4 *)0x0) {
      paVar60 = (allocator *)&local_14c;
      uVar22 = extraout_ECX_21;
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar55,paVar60,uVar22);
      std::operator<<(local_fc,"AI::Allocation failed");
      pDVar42 = (Debug *)&local_13c;
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
      puVar29 = (undefined4 *)std::string::~string((string *)&local_17c);
    }
    BAPATrigger::BAPATrigger((BAPATrigger *)pcVar53,0x18,puVar20,puVar19,0x1000000,0,uVar13,puVar29)
    ;
    if ((BAPATrigger *)pcVar53 == (BAPATrigger *)0x0) {
      paVar60 = (allocator *)&local_14c;
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar55,paVar60,pDVar42);
      std::operator<<(local_fc,"AI::Allocation failed");
      pDVar42 = (Debug *)&local_13c;
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
      std::string::~string((string *)&local_17c);
    }
    pBVar30 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
    uVar13 = BAPFlowCWhile::BAPFlowCWhile
                       (pBVar30,(BAPCondition *)pBVar16,(BAPStatement *)pcVar53,*(int *)(this + 8));
    if (pBVar30 == (BAPFlowCWhile *)0x0) {
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      paVar60 = (allocator *)&local_14c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      pDVar42 = local_10c;
      ref2::Debug::Debug(pDVar42,4,&local_15c,0,(string *)&local_17c,puVar55,paVar60,uVar13);
      std::operator<<(local_fc,"AI::Allocation failed");
      pcVar53 = (char *)pDVar42;
      ref2::Debug::~Debug(pDVar42);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
      std::string::~string((string *)&local_17c);
    }
    (**(code **)(*(int *)this_05 + 0x1c))(this_05,pBVar30,pDVar42,pDVar42);
  }
  cVar2 = (**(code **)(*piVar12 + 0x74))(piVar12);
  if (cVar2 == '\0') {
    this_08 = (BAPConWeaponHeat *)MemoryPool::allocate((MemoryPool *)BAPConWeaponHeat::s_pool,0x18);
    BAPConWeaponHeat::BAPConWeaponHeat(this_08,pBVar14,0.8);
    if (this_08 == (BAPConWeaponHeat *)0x0) {
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      paVar60 = (allocator *)&local_14c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)&local_17c,puVar55,paVar60,pcVar53);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
      std::string::~string((string *)&local_17c);
    }
    this_09 = (BAPConWeaponHeat *)MemoryPool::allocate((MemoryPool *)BAPConWeaponHeat::s_pool,0x18);
    BAPConWeaponHeat::BAPConWeaponHeat(this_09,pBVar14,0.7);
    if (this_09 == (BAPConWeaponHeat *)0x0) {
      pBVar65 = this_09;
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      paVar60 = (allocator *)&local_14c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar55,paVar60,pBVar65);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
      std::string::~string((string *)&local_17c);
    }
    pBVar36 = (BAPCombinerSerial *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
    uVar13 = BAPCombinerSerial::BAPCombinerSerial(pBVar36,*(int *)(this + 8));
    this_12 = (string *)this;
    if (pBVar36 == (BAPCombinerSerial *)0x0) {
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      paVar60 = (allocator *)&local_14c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,&local_17c,puVar55,paVar60,uVar13);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      this_12 = (string *)&local_17c;
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
      std::string::~string(this_12);
    }
    pBVar33 = (BAPAResetControls *)
              MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
    BAPAResetControls::BAPAResetControls(pBVar33,false,false,true,*(int *)(this + 8));
    if (pBVar33 == (BAPAResetControls *)0x0) {
      paVar60 = (allocator *)&local_14c;
      pBVar64 = pBVar33;
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar55,paVar60,pBVar64);
      std::operator<<(local_fc,"AI::Allocation failed");
      this_12 = (string *)&local_13c;
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
      std::string::~string((string *)&local_17c);
    }
    psVar63 = this_12;
    pBVar37 = (BAPALookAtObject *)MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
    iVar3 = *(int *)(this + 8);
    piVar40 = *(int **)(*(int *)(local_1fc + 4) + 0x20);
    iVar6 = (**(code **)(*piVar40 + 0x98))(piVar40,5,this_12,psVar63);
    iVar6 = (**(code **)(**(int **)(iVar6 + 8) + 0x20))(*(int **)(iVar6 + 8));
    iVar26 = iVar6 >> 0x1f;
    fVar57 = 0.1;
    iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,this_09,this_09);
    uVar13 = BAPALookAtObject::BAPALookAtObject
                       (pBVar37,param_1,*(uint *)(*(int *)(this + 0xc) + iVar9 * 4),fVar57,
                        (BAPCondition *)this_09,CONCAT44(iVar26,iVar6),iVar3);
    if (pBVar37 == (BAPALookAtObject *)0x0) {
      uVar13 = extraout_ECX_19;
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      paVar60 = (allocator *)&local_14c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar55,paVar60,uVar13);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
      uVar13 = std::string::~string((string *)&local_17c);
    }
    (**(code **)(*(int *)pBVar36 + 0x1c))(pBVar36,pBVar37,uVar13,uVar13);
    (**(code **)(*(int *)pBVar36 + 0x1c))(pBVar36,pBVar33);
    pBVar21 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
    uVar13 = BAPFlowCIf::BAPFlowCIf
                       (pBVar21,(BAPCondition *)this_08,(BAPStatement *)pBVar36,(BAPStatement *)0x0,
                        *(int *)(this + 8),false);
    if (pBVar21 == (BAPFlowCIf *)0x0) {
      uVar13 = extraout_ECX_20;
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      paVar60 = (allocator *)&local_14c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,&local_17c,puVar55,paVar60,uVar13);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
      uVar13 = std::string::~string((string *)&local_17c);
    }
    (**(code **)(*(int *)this_05 + 0x1c))(this_05,pBVar21,uVar13,uVar13);
  }
  pBVar17 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
  *(undefined ***)pBVar17 = &PTR__BAPVariable_0870ddc8;
  *(BAPContext **)(pBVar17 + 4) = this_00;
  *(undefined4 *)(pBVar17 + 8) = 0;
  *(undefined4 *)(pBVar17 + 0xc) = 0;
  if (pBVar17 == (BAPVariable *)0x0) {
    pBVar54 = pBVar17;
    std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
    paVar60 = (allocator *)&local_14c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,&local_17c,puVar55,paVar60,pBVar54);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)&local_15c);
    std::string::~string((string *)&local_17c);
  }
  local_16c = *(IAIObject **)this_00;
  local_1c8 = pBVar17;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert((string *)&local_17c,this_00,&local_16c,&local_1c8);
  pBVar24 = (BAPWrapperWeapon *)MemoryPool::allocate((MemoryPool *)BAPWrapperWeapon::s_pool,0x28);
  BAPWrapperWeapon::BAPWrapperWeapon(pBVar24,0,pBVar17,pBVar14,0);
  if (pBVar24 == (BAPWrapperWeapon *)0x0) {
    uVar13 = extraout_ECX_05;
    std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
    paVar60 = (allocator *)&local_14c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,&local_17c,puVar55,paVar60,uVar13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
    std::string::~string((string *)&local_17c);
  }
  (**(code **)(*(int *)this_05 + 0x1c))(this_05,pBVar24,pBVar17,pBVar17);
  pBVar25 = (BAPCombinerParallel *)
            MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
  BAPCombinerParallel::BAPCombinerParallel(pBVar25,*(int *)(this + 8),false);
  uVar13 = extraout_ECX_06;
  if (pBVar25 == (BAPCombinerParallel *)0x0) {
    pBVar54 = pBVar17;
    std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
    paVar60 = (allocator *)&local_14c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar55,paVar60,pBVar54);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
    std::string::~string((string *)&local_17c);
    uVar13 = extraout_ECX_18;
  }
  uVar22 = uVar13;
  this_06 = (BAPAAimAtObject *)MemoryPool::allocate((MemoryPool *)BAPAAimAtObject::s_pool,0x198);
  iVar3 = *(int *)(this + 8);
  piVar40 = *(int **)(*(int *)(local_1fc + 4) + 0x20);
  iVar6 = (**(code **)(*piVar40 + 0x98))(piVar40,5,uVar13,uVar22);
  iVar6 = (**(code **)(**(int **)(iVar6 + 8) + 0x1c))(*(int **)(iVar6 + 8));
  iVar9 = iVar6 >> 0x1f;
  uVar45 = MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
  uVar13 = (undefined4)((ulonglong)uVar45 >> 0x20);
  pBVar28 = (BAPCondition *)uVar45;
  *(undefined4 *)(pBVar28 + 4) = 0;
  *(undefined ***)pBVar28 = &PTR_evaluate_0870abc8;
  if (pBVar28 == (BAPCondition *)0x0) {
    uVar13 = extraout_ECX_07;
    std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
    paVar60 = (allocator *)&local_14c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar55,paVar60,uVar13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
    std::string::~string((string *)&local_17c);
    uVar13 = extraout_EDX_00;
  }
  pBVar58 = (BAPVariable *)0x0;
  local_17c = (IAIObject *)0x0;
  pBVar54 = (BAPVariable *)0x0;
  local_178 = 0.0;
  local_174 = 0.0;
  bVar44 = *(int *)(this + 0x1c) != 0;
  ppIVar47 = &local_17c;
  iVar26 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar13,uVar13);
  BAPAAimAtObject::BAPAAimAtObject
            (this_06,param_1,*(uint *)(*(int *)(this + 0xc) + iVar26 * 4),(Pos3 *)ppIVar47,pBVar28,
             CONCAT44(iVar9,iVar6),iVar3,bVar44,pBVar54,pBVar58);
  pDVar42 = (Debug *)this;
  if (this_06 == (BAPAAimAtObject *)0x0) {
    pBVar62 = this_06;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar60 = (allocator *)&local_13c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_14c,"",paVar60);
    pDVar42 = local_10c;
    ref2::Debug::Debug(pDVar42,4,&local_14c,0,(string *)&local_16c,puVar55,paVar60,pBVar62);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(pDVar42);
    std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
    std::string::~string((string *)&local_16c);
  }
  (**(code **)(*(int *)pBVar25 + 0x1c))(pBVar25,this_06,pDVar42,pDVar42);
  puVar19 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPVariable<float>::s_pool,0x10);
  *puVar19 = &PTR__BAPVariable_0870ddb8;
  puVar19[1] = this_00;
  puVar19[2] = 0;
  puVar19[3] = 0;
  if (puVar19 == (undefined4 *)0x0) {
    puVar29 = puVar19;
    std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
    paVar60 = (allocator *)&local_14c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,&local_17c,puVar55,paVar60,puVar29);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)&local_15c);
    std::string::~string((string *)&local_17c);
  }
  local_16c = *(IAIObject **)this_00;
  local_1cc = puVar19;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert((string *)&local_17c,this_00,&local_16c,&local_1cc);
  pBVar24 = (BAPWrapperWeapon *)MemoryPool::allocate((MemoryPool *)BAPWrapperWeapon::s_pool,0x28);
  uVar13 = BAPWrapperWeapon::BAPWrapperWeapon(pBVar24,1,puVar19,pBVar14,1);
  if (pBVar24 == (BAPWrapperWeapon *)0x0) {
    uVar13 = extraout_ECX_08;
    std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
    paVar60 = (allocator *)&local_14c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,&local_17c,puVar55,paVar60,uVar13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
    uVar13 = std::string::~string((string *)&local_17c);
  }
  (**(code **)(*(int *)pBVar25 + 0x1c))(pBVar25,pBVar24,uVar13,uVar13);
  pfVar7 = (float *)(**(code **)(*local_1f4 + 0x24))(local_1f4);
  pfVar8 = (float *)(**(code **)(*local_1e8 + 0x1c))(local_1e8);
  pfVar27 = (float *)(**(code **)(*local_1ec + 0x1c))(local_1ec);
  local_17c = (IAIObject *)(*pfVar27 - *pfVar8);
  local_178 = pfVar27[1] - pfVar8[1];
  local_174 = pfVar27[2] - pfVar8[2];
  fVar57 = *(float *)(piVar12[3] + 0x18);
  fVar57 = (SQRT(local_174 * local_174 + (float)local_17c * (float)local_17c + local_178 * local_178
                ) - fVar57) / (*(float *)(piVar12[3] + 0x1c) - fVar57);
  local_180 = (1.0 - fVar57) * (float)_DAT_0866e4d8 + fVar57 * _DAT_08679588;
  if ((*(byte *)(local_1ec + 1) & 0x10) == 0) {
    if (*(int *)(this + 0x1c) == 0) {
      fVar57 = pfVar7[5] - pfVar7[2];
      if (fVar57 <= pfVar7[4] - pfVar7[1]) {
        fVar57 = pfVar7[4] - pfVar7[1];
      }
      if (fVar57 <= pfVar7[3] - *pfVar7) {
        fVar57 = pfVar7[3] - *pfVar7;
      }
      fVar57 = fVar57 * _DAT_086727d0;
      fVar59 = _DAT_08679588;
    }
    else {
      fVar57 = pfVar7[5] - pfVar7[2];
      if (fVar57 <= pfVar7[4] - pfVar7[1]) {
        fVar57 = pfVar7[4] - pfVar7[1];
      }
      if (fVar57 <= pfVar7[3] - *pfVar7) {
        fVar57 = pfVar7[3] - *pfVar7;
      }
      fVar57 = fVar57 * _DAT_086856a0;
      fVar59 = _DAT_0866d614;
    }
  }
  else {
    fVar57 = pfVar7[5] - pfVar7[2];
    if (fVar57 <= pfVar7[4] - pfVar7[1]) {
      fVar57 = pfVar7[4] - pfVar7[1];
    }
    if (fVar57 <= pfVar7[3] - *pfVar7) {
      fVar57 = pfVar7[3] - *pfVar7;
    }
    fVar57 = fVar57 * _DAT_08686c54;
    fVar59 = _DAT_086648e8;
  }
  if (fVar57 <= fVar59) {
    fVar57 = fVar59;
  }
  fVar57 = fVar57 * local_180;
  local_16c = local_17c;
  local_168 = local_178;
  local_164 = local_174;
  this_07 = (BAPCConPrecision *)MemoryPool::allocate((MemoryPool *)BAPCConPrecision::s_pool,0x1c);
  bVar51 = *(byte *)piVar12[3] ^ 1;
  fVar59 = fVar57;
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pfVar8);
  BAPCConPrecision::BAPCConPrecision
            (this_07,*(uint *)(*(int *)(this + 0xc) + iVar3 * 4),(BAPAAimAt *)this_06,fVar59,
             (bool)bVar51);
  if (this_07 == (BAPCConPrecision *)0x0) {
    std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
    paVar60 = (allocator *)&local_14c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,&local_17c,puVar55,paVar60,fVar57);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
    std::string::~string((string *)&local_17c);
  }
  local_17c = (IAIObject *)
              std::
              __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
              ::allocate(1);
  *(IAIObject **)local_17c = local_17c;
  *(IAIObject **)(local_17c + 4) = local_17c;
  pBVar16 = (BAPConWeaponMagAmmo *)
            MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
  uVar13 = BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar16,pBVar14,pBVar17,true);
  if (pBVar16 == (BAPConWeaponMagAmmo *)0x0) {
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar60 = (allocator *)&local_13c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_14c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,&local_16c,puVar55,paVar60,uVar13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
    std::string::~string((string *)&local_16c);
  }
  local_15c = local_17c;
  this_13 = (list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *)
            &local_17c;
  local_1d0 = pBVar16;
  local_16c = (IAIObject *)
              std::list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
              _M_create_node(this_13,(BAPCondition **)&local_1d0);
  *(IAIObject **)local_16c = local_15c;
  *(int *)(local_16c + 4) = *(int *)(local_15c + 4);
  **(int **)(local_15c + 4) = (int)local_16c;
  *(IAIObject **)(local_15c + 4) = local_16c;
  pBVar28 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConOpLessThan<float>::s_pool,0x18)
  ;
  local_1d4 = 0x3f000000;
  puVar29 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPVariable<float>::s_pool,0x10);
  *puVar29 = &PTR__BAPVariable_0870ddb8;
  puVar29[1] = this_00;
  puVar29[2] = local_1d4;
  puVar29[3] = 0;
  if (puVar29 == (undefined4 *)0x0) {
    paVar60 = (allocator *)&local_13c;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_14c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar55,paVar60,this_13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)&local_14c);
    std::string::~string((string *)&local_16c);
  }
  local_15c = *(IAIObject **)this_00;
  local_1d8 = puVar29;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert((string *)&local_16c,this_00,&local_15c,&local_1d8);
  *(undefined4 **)(pBVar28 + 0xc) = puVar29;
  *(undefined4 *)(pBVar28 + 4) = 0;
  *(undefined ***)pBVar28 = &PTR_evaluate_0870dda0;
  *(undefined4 *)(pBVar28 + 8) = 0;
  *(undefined4 *)(pBVar28 + 0x10) = 0;
  *(undefined4 **)(pBVar28 + 0x14) = puVar19;
  if (pBVar28 == (BAPCondition *)0x0) {
    paVar60 = (allocator *)&local_13c;
    uVar13 = extraout_ECX_09;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_14c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar55,paVar60,uVar13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
    std::string::~string((string *)&local_16c);
  }
  local_15c = local_17c;
  local_1dc = pBVar28;
  local_16c = (IAIObject *)
              std::list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
              _M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                              *)&local_17c,&local_1dc);
  *(IAIObject **)local_16c = local_15c;
  *(int *)(local_16c + 4) = *(int *)(local_15c + 4);
  **(int **)(local_15c + 4) = (int)local_16c;
  *(IAIObject **)(local_15c + 4) = local_16c;
  pBVar23 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
  uVar13 = BAPConOr::BAPConOr(pBVar23,(list *)&local_17c);
  if (pBVar23 == (BAPConOr *)0x0) {
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar60 = (allocator *)&local_13c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_14c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar55,paVar60,uVar13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
    std::string::~string((string *)&local_16c);
  }
  local_1e0 = pBVar23;
  if (*(char *)piVar12[3] == '\0') {
    pBVar18 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
    uVar13 = *(undefined4 *)(this + 8);
    iVar3 = 1 << ((byte)*(undefined4 *)(piVar12[3] + 0x44) & 0x1f);
    uVar45 = MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    uVar22 = (undefined4)((ulonglong)uVar45 >> 0x20);
    puVar19 = (undefined4 *)uVar45;
    puVar19[1] = 0;
    *puVar19 = &PTR_evaluate_0870abc8;
    if (puVar19 == (undefined4 *)0x0) {
      puVar29 = puVar19;
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar60 = (allocator *)&local_13c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_14c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar55,paVar60,puVar29);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
      std::string::~string((string *)&local_16c);
      uVar22 = extraout_EDX;
    }
    BAPATrigger::BAPATrigger
              (pBVar18,*(undefined4 *)(piVar12[3] + 0x44),this_07,puVar19,iVar3,iVar3 >> 0x1f,uVar13
               ,uVar22);
    if (pBVar18 == (BAPATrigger *)0x0) {
      pBVar66 = pBVar18;
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar60 = (allocator *)&local_13c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_14c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar55,paVar60,pBVar66);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
      std::string::~string((string *)&local_16c);
    }
    local_16c = (IAIObject *)
                std::
                __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
                ::allocate(1);
    *(IAIObject **)local_16c = local_16c;
    *(IAIObject **)(local_16c + 4) = local_16c;
    local_14c = local_16c;
    local_15c = (IAIObject *)
                std::list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
                _M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                *)&local_16c,(BAPCondition **)&local_1e0);
    *(IAIObject **)local_15c = local_14c;
    *(int *)(local_15c + 4) = *(int *)(local_14c + 4);
    **(int **)(local_14c + 4) = (int)local_15c;
    *(IAIObject **)(local_14c + 4) = local_15c;
    pBVar35 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
    BAPConNot::BAPConNot(pBVar35,(list *)&local_16c);
    if (pBVar35 == (BAPConNot *)0x0) {
      uVar13 = extraout_ECX_16;
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar60 = (allocator *)local_12c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_13c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_13c,0,&local_15c,puVar55,paVar60,uVar13);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
      std::string::~string((string *)&local_15c);
    }
    pBVar30 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
    BAPFlowCWhile::BAPFlowCWhile
              (pBVar30,(BAPCondition *)pBVar35,(BAPStatement *)pBVar18,*(int *)(this + 8));
    if (pBVar30 == (BAPFlowCWhile *)0x0) {
      uVar13 = extraout_ECX_17;
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar60 = (allocator *)local_12c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_13c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_13c,0,&local_15c,puVar55,paVar60,uVar13);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
      std::string::~string((string *)&local_15c);
    }
    std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
              ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                *)&local_16c);
    std::__default_alloc_template<true,0>::deallocate(local_16c,0xc);
  }
  else {
    pBVar30 = (BAPFlowCWhile *)
              MemoryPool::allocate((MemoryPool *)BAPATriggerContinously::s_pool,0x28);
    iVar3 = 1 << ((byte)*(undefined4 *)(piVar12[3] + 0x44) & 0x1f);
    uVar13 = BAPATriggerContinously::BAPATriggerContinously
                       ((BAPATriggerContinously *)pBVar30,*(undefined4 *)(piVar12[3] + 0x44),this_07
                        ,0,local_1e0,iVar3,iVar3 >> 0x1f,*(undefined4 *)(this + 8));
    if (pBVar30 == (BAPFlowCWhile *)0x0) {
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar60 = (allocator *)&local_13c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_14c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,&local_16c,puVar55,paVar60,uVar13);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
      std::string::~string((string *)&local_16c);
    }
  }
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
            ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *)
             &local_17c);
  std::__default_alloc_template<true,0>::deallocate(local_17c,0xc);
  (**(code **)(*(int *)pBVar25 + 0x1c))(pBVar25,pBVar30);
  (**(code **)(*(int *)this_05 + 0x1c))(this_05,pBVar25);
  pBVar31 = (BAPANotifyBot *)MemoryPool::allocate((MemoryPool *)BAPANotifyBot::s_pool,0x20);
  puVar19 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
  *puVar19 = &PTR__BAPVariable_0870ddc8;
  puVar19[1] = this_00;
  puVar19[2] = 1;
  puVar19[3] = 0;
  if (puVar19 == (undefined4 *)0x0) {
    puVar29 = puVar19;
    std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
    paVar60 = (allocator *)&local_14c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,&local_17c,puVar55,paVar60,puVar29);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)&local_15c);
    std::string::~string((string *)&local_17c);
  }
  local_16c = *(IAIObject **)this_00;
  local_1e4 = puVar19;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert((string *)&local_17c,this_00,&local_16c,&local_1e4);
  uVar22 = BAPANotifyBot::BAPANotifyBot(pBVar31,0,puVar19,puVar15);
  uVar13 = extraout_ECX_10;
  if (pBVar31 == (BAPANotifyBot *)0x0) {
    std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
    paVar60 = (allocator *)&local_14c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,&local_17c,puVar55,paVar60,uVar22);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
    std::string::~string((string *)&local_17c);
    uVar13 = extraout_ECX_15;
  }
  (**(code **)(*(int *)this_05 + 0x1c))(this_05,pBVar31,uVar13,uVar13);
  pBVar30 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
  uVar13 = BAPFlowCWhile::BAPFlowCWhile
                     (pBVar30,(BAPCondition *)this_04,(BAPStatement *)this_05,*(int *)(this + 8));
  if (pBVar30 == (BAPFlowCWhile *)0x0) {
    uVar13 = extraout_ECX_11;
    std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
    paVar60 = (allocator *)&local_14c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar55,paVar60,uVar13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
    uVar13 = std::string::~string((string *)&local_17c);
  }
  (**(code **)(*(int *)this_01 + 0x1c))(this_01,pBVar30,uVar13,uVar13);
  if ((uVar5 & uVar4) == 0) {
    pBVar32 = (BAPContext *)MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
    BAPCombinerParallel::BAPCombinerParallel((BAPCombinerParallel *)pBVar32,*(int *)(this + 8));
    if (pBVar32 == (BAPContext *)0x0) {
      paVar60 = (allocator *)&local_14c;
      uVar13 = extraout_ECX_12;
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar55,paVar60,uVar13);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
LAB_0859a156:
      std::string::~string((string *)&local_17c);
    }
  }
  else {
    pBVar32 = (BAPContext *)MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
    BAPCombinerSerial::BAPCombinerSerial((BAPCombinerSerial *)pBVar32,*(int *)(this + 8));
    if (pBVar32 == (BAPContext *)0x0) {
      uVar13 = extraout_ECX_14;
      std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
      paVar60 = (allocator *)&local_14c;
      puVar55 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar60);
      ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)&local_17c,puVar55,paVar60,uVar13);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
      goto LAB_0859a156;
    }
  }
  pBVar33 = (BAPAResetControls *)MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
  uVar13 = BAPAResetControls::BAPAResetControls(pBVar33,true,false,false,*(int *)(this + 8));
  if (pBVar33 == (BAPAResetControls *)0x0) {
    uVar13 = extraout_ECX_13;
    std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
    paVar60 = (allocator *)&local_14c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,&local_17c,puVar55,paVar60,uVar13);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
    uVar13 = std::string::~string((string *)&local_17c);
  }
  (**(code **)(*(int *)pBVar32 + 0x1c))(pBVar32,pBVar33,uVar13,uVar13);
  (**(code **)(*(int *)pBVar32 + 0x1c))(pBVar32,this_01);
  local_214 = pBVar32;
LAB_08599f33:
  pBVar34 = (BAPIWFire *)MemoryPool::allocate((MemoryPool *)BAPIWFire::s_pool,0x2c);
  iVar3 = *(int *)(this + 8);
  iVar9 = -1;
  bVar44 = false;
  BVar49 = this[0x14];
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pBVar32);
  BAPIWFire::BAPIWFire
            (pBVar34,*(uint *)(*(int *)(this + 0xc) + iVar6 * 4),(bool)BVar49,bVar44,uVar11,iVar9,
             (BAPStatement *)local_214,iVar3);
  if (pBVar34 == (BAPIWFire *)0x0) {
    pBVar61 = this;
    std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
    paVar60 = (allocator *)&local_14c;
    puVar55 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar60);
    ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,(string *)&local_17c,puVar55,paVar60,
                       pBVar61);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
    std::string::~string((string *)&local_17c);
  }
  *(uint *)(pBVar34 + 0x28) = local_21c;
  *(BBPFire2d **)(pBVar34 + 4) = this;
  return pBVar34;
}

