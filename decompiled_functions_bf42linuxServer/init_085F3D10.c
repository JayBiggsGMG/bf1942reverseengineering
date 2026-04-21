// Original: init
// Cleaned: init
// Address: 0x085F3D10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::WeaponBundle::init() */

int __thiscall dice::bf::ai::WeaponBundle::init(WeaponBundle *this,EVP_PKEY_CTX *ctx)

{
  FireArms *pFVar1;
  WeaponBundle WVar2;
  undefined4 *puVar3;
  FireArms *pFVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar9;
  undefined4 extraout_EDX;
  string *unaff_EDI;
  longdouble lVar10;
  undefined8 uVar11;
  string *psVar12;
  undefined1 *puVar13;
  allocator *paVar14;
  string *psVar15;
  float local_178;
  EVP_PKEY_CTX *local_16c;
  int *local_164;
  FireArms *local_160;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  puVar3 = operator_new(8);
  *puVar3 = &PTR_fire_0870fa68;
  puVar3[1] = this;
  if (puVar3 == (undefined4 *)0x0) {
    unaff_EDI = local_11c;
    uVar9 = extraout_EDX;
    std::string::string(unaff_EDI,"",local_12c);
    paVar14 = local_14c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar14);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,unaff_EDI,puVar13,paVar14,uVar9);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar6 = (int *)(local_13c[0] + -4);
    iVar5 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(unaff_EDI);
  }
  *(undefined4 **)(this + 0x10) = puVar3;
  psVar12 = unaff_EDI;
  psVar15 = unaff_EDI;
  ref2::world::FireArmsBundle::addFireCallback(*(FireArmsCallback **)(this + 0x14));
  local_164 = (int *)0x0;
  pFVar4 = (FireArms *)
           (**(code **)(**(int **)(this + 0x14) + 0x7c))
                     (*(int **)(this + 0x14),puVar3,psVar12,psVar15);
  uVar9 = extraout_ECX;
  for (; piVar6 = local_164, pFVar1 = local_160, pFVar4 != (FireArms *)0x0;
      pFVar4 = *(FireArms **)(pFVar4 + 0x54)) {
    piVar6 = *(int **)(pFVar4 + 0x4c);
    iVar5 = (**(code **)(*piVar6 + 0xc))(piVar6);
    uVar9 = extraout_ECX_00;
    pFVar1 = pFVar4;
    if ((iVar5 == ref2::world::CID_FireArmsTemplate) ||
       (iVar5 = (**(code **)(*piVar6 + 0xc))(piVar6), uVar9 = extraout_ECX_01,
       iVar5 == ref2::world::CID_HandFireArmsTemplate)) break;
  }
  local_160 = pFVar1;
  local_164 = piVar6;
  if (*(char *)(*(int *)(this + 0xc) + 2) == '\0') {
    psVar12 = (string *)(local_164 + 0x7c);
    piVar6 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                              (ref2::world::objectTemplateManager,psVar12,uVar9,uVar9);
    if (piVar6 == (int *)0x0) {
      local_16c = (EVP_PKEY_CTX *)0x0;
    }
    else {
      uVar11 = (**(code **)(*piVar6 + 0x2c))(piVar6);
      uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
      unaff_EDI = (string *)uVar11;
      if (unaff_EDI == (string *)0x0) {
        std::string::string(local_15c,"",local_14c);
        paVar14 = local_12c;
        puVar13 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar14);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar13,paVar14,uVar9);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        psVar12 = local_11c;
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(local_15c);
      }
      (**(code **)(*(int *)unaff_EDI + 0x14))(unaff_EDI,psVar12);
      ref2::world::Projectile::activate((Projectile *)unaff_EDI);
      piVar7 = (int *)(**(code **)(*(int *)unaff_EDI + 0x28))
                                (unaff_EDI,ref2::world::IID_IPhysicsNode,
                                 ref2::world::IID_IPhysicsNode);
      if (piVar7 == (int *)0x0) {
        local_178 = 1.0;
      }
      else {
        lVar10 = (longdouble)(**(code **)(*piVar7 + 0xa0))(piVar7);
        local_178 = (float)lVar10;
      }
      lVar10 = (longdouble)(**(code **)(*(int *)unaff_EDI + 0x48))(unaff_EDI);
      local_16c = (EVP_PKEY_CTX *)
                  (float)((lVar10 * lVar10 * (longdouble)_DAT_086648e8 * (longdouble)_DAT_08678f0c *
                          (longdouble)(float)piVar6[0x11]) / (longdouble)local_178);
      (**(code **)(*(int *)unaff_EDI + 0x18))(unaff_EDI);
    }
    iVar5 = (**(code **)(*(int *)this + 0x28))(this);
    iVar8 = (**(code **)(*(int *)this + 0x2c))(this);
    (**(code **)(*(int *)this + 0x28))(this,unaff_EDI,iVar5 * iVar8);
    WeaponTemplate::init(*(WeaponTemplate **)(this + 0xc),local_16c);
  }
  WVar2 = (WeaponBundle)ref2::world::FireArms::getHasHeat(local_160);
  this[0x1d] = WVar2;
  WVar2 = *(WeaponBundle *)((int)local_164 + 0x262);
  this[0x1c] = WVar2;
  return (uint)(byte)WVar2;
}

