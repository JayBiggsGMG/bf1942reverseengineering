// Original: init
// Cleaned: init
// Address: 0x085F5290


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::WeaponFireArm::init() */

int __thiscall dice::bf::ai::WeaponFireArm::init(WeaponFireArm *this,EVP_PKEY_CTX *ctx)

{
  string *this_00;
  int *piVar1;
  Projectile *this_01;
  int *piVar2;
  int iVar3;
  int iVar4;
  WeaponFireArm *pWVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  longdouble lVar6;
  undefined8 uVar7;
  string *psVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  allocator *paVar12;
  float local_170;
  EVP_PKEY_CTX *local_164;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  this_00 = operator_new(8);
  *(undefined ***)this_00 = &PTR_fire_0870fc88;
  *(WeaponFireArm **)(this_00 + 4) = this;
  pWVar5 = this;
  if (this_00 == (string *)0x0) {
    uVar9 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar12 = local_14c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar10,paVar12,uVar9);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    pWVar5 = (WeaponFireArm *)std::string::~string(local_11c);
  }
  *(string **)(this + 0x10) = this_00;
  ref2::world::FireArms::addFireCallback((FireArmsCallback *)pWVar5);
  iVar3 = *(int *)(this + 0xc);
  if (*(char *)(iVar3 + 2) == '\0') {
    psVar8 = (string *)(*(int *)(*(int *)(this + 0x14) + 0x4c) + 0x1f0);
    piVar1 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                              (ref2::world::objectTemplateManager,psVar8,extraout_ECX,extraout_ECX);
    if (piVar1 == (int *)0x0) {
      local_164 = (EVP_PKEY_CTX *)0x0;
    }
    else {
      uVar7 = (**(code **)(*piVar1 + 0x2c))(piVar1);
      uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
      this_01 = (Projectile *)uVar7;
      if (this_01 == (Projectile *)0x0) {
        this_00 = local_15c;
        std::string::string(this_00,"",local_14c);
        paVar12 = local_12c;
        puVar10 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar12);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,this_00,puVar10,paVar12,uVar9);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        psVar8 = local_11c;
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(this_00);
      }
      (**(code **)(*(int *)this_01 + 0x14))(this_01,psVar8);
      ref2::world::Projectile::activate(this_01);
      piVar2 = (int *)(**(code **)(*(int *)this_01 + 0x28))
                                (this_01,ref2::world::IID_IPhysicsNode,ref2::world::IID_IPhysicsNode
                                );
      if (piVar2 == (int *)0x0) {
        local_170 = 1.0;
      }
      else {
        lVar6 = (longdouble)(**(code **)(*piVar2 + 0xa0))(piVar2);
        local_170 = (float)lVar6;
      }
      uVar11 = 0;
      uVar9 = 0x80000;
      ref2::world::updateFlagsRecursive((IObject *)this_01,0x80000,0);
      lVar6 = (longdouble)(**(code **)(*(int *)this_01 + 0x48))(this_01,uVar9,uVar11,this_00);
      local_164 = (EVP_PKEY_CTX *)
                  (float)((lVar6 * lVar6 * (longdouble)_DAT_08678f0c *
                          (longdouble)(float)piVar1[0x11]) / (longdouble)local_170);
      (**(code **)(*(int *)this_01 + 0x18))(this_01);
    }
    iVar3 = (**(code **)(*(int *)this + 0x28))(this);
    iVar4 = (**(code **)(*(int *)this + 0x2c))(this);
    (**(code **)(*(int *)this + 0x28))(this,iVar3 * iVar4,iVar3 * iVar4);
    iVar3 = WeaponTemplate::init(*(WeaponTemplate **)(this + 0xc),local_164);
  }
  return iVar3;
}

