// Original: SimpleObject
// Cleaned: SimpleObject
// Address: 0x081E14C0


/* dice::ref2::world::SimpleObject::SimpleObject(dice::ref2::world::SimpleObjectTemplate const*) */

void __thiscall
dice::ref2::world::SimpleObject::SimpleObject(SimpleObject *this,SimpleObjectTemplate *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  AITemplate *this_00;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  SimpleObjectTemplate SVar7;
  undefined4 extraout_EDX;
  IBase *extraout_EDX_00;
  string *unaff_EBX;
  undefined8 uVar8;
  SimpleObjectTemplate *pSVar9;
  SimpleObject *pSVar10;
  int iVar11;
  string *psVar12;
  undefined4 uVar13;
  uint uVar14;
  int local_15c [83];
  
  PlayerObject::PlayerObject((PlayerObject *)this,(IObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086d2b28;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d2c14;
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_1 + 0x88);
  this[0xec] = (SimpleObject)0x0;
  this[0xed] = *(SimpleObject *)(param_1 + 0x105);
  this[0xee] = *(SimpleObject *)(param_1 + 0x105);
  this[0xef] = (SimpleObject)0x0;
  *(undefined4 *)(this + 0xf0) = 0x40a00000;
  *(undefined4 *)(this + 0xf4) = 0xbf800000;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = *(undefined4 *)(param_1 + 0xc4);
  this[0x100] = (SimpleObject)0x0;
  this[0x101] = (SimpleObject)0xff;
  this[0x102] = (SimpleObject)0x0;
  if (((byte)param_1[0x70] >> 4 & 1) == 0) {
    (**(code **)(*(int *)param_1 + 0x5c))(param_1,this,extraout_EDX,extraout_EDX);
  }
  else {
    (**(code **)(*(int *)param_1 + 100))(param_1,this,extraout_ECX,extraout_ECX);
  }
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 0x74);
  uVar3 = (byte)param_1[0x70] >> 1 & 1;
  if ((char)uVar3 != '\0') {
    uVar3 = BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
                      ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x200,0);
  }
  pSVar10 = this;
  uVar14 = uVar3;
  (**(code **)(*(int *)param_1 + 0x6c))(param_1,this,uVar3,uVar3);
  SVar7 = param_1[0x70];
  uVar4 = (byte)SVar7 >> 5 & 1;
  uVar6 = extraout_ECX_00;
  if ((char)uVar4 != '\0') {
    uVar3 = 0;
    pSVar10 = (SimpleObject *)0x80;
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x80,0);
    SVar7 = param_1[0x70];
    uVar6 = extraout_ECX_05;
    uVar14 = uVar4;
  }
  if (((byte)SVar7 >> 6 & 1) != 0) {
    (**(code **)(*decalManager + 0xc))(decalManager,pSVar10,uVar3,uVar14);
    BCompositeObject<dice::ref2::world::IPlayerObject>::setComponent
              (IID_IDecalEmitter,extraout_EDX_00);
    this[0xec] = (SimpleObject)0x1;
    uVar6 = extraout_ECX_04;
  }
  if (*(string **)(*(int *)(param_1 + 0x3c) + -0xc) != (string *)0x0) {
    setGeometry((world *)this,(IObject *)(param_1 + 0x3c),
                *(string **)(*(int *)(param_1 + 0x3c) + -0xc));
    uVar6 = extraout_ECX_03;
  }
  if (param_1[0x105] != (SimpleObjectTemplate)0x0) {
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
    uVar6 = extraout_ECX_02;
  }
  if (param_1[0x7c] != (SimpleObjectTemplate)0x0) {
    uVar13 = 0;
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
    (**(code **)(*(int *)param_1 + 0x74))(param_1,this,uVar13,uVar6);
  }
  iVar5 = (**(code **)(*bf::game + 0xb0))(bf::game);
  if (((char)iVar5 != '\0') && (iVar5 = 0, bf::ai::IAIMain::instance != 0)) {
    unaff_EBX = (string *)(param_1 + 0x40);
    iVar11 = *(int *)(*(int *)(param_1 + 0x40) + -0xc);
    iVar5 = 0;
    if (iVar11 != 0) {
      iVar5 = iVar11;
      std::string::string((string *)local_15c,unaff_EBX);
      this_00 = (AITemplate *)
                bf::ai::AITemplateManager::getTemplate
                          (bf::ai::AITemplateManager::m_instance,local_15c,iVar11,iVar5);
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      if (this_00 == (AITemplate *)0x0) {
        uVar8 = bf::ai::WeaponTemplateManager::getTemplate
                          (bf::ai::WeaponTemplateManager::m_instance);
        this_00 = (AITemplate *)((ulonglong)uVar8 >> 0x20);
        if ((WeaponTemplate *)uVar8 == (WeaponTemplate *)0x0) {
          uVar6 = extraout_ECX_01;
          uVar13 = extraout_ECX_01;
          std::string::string((string *)local_15c,unaff_EBX);
          bf::ai::KitTemplateManager::getTemplate
                    (bf::ai::KitTemplateManager::m_instance,local_15c,uVar6,uVar13);
          LOCK();
          piVar1 = (int *)(local_15c[0] + -4);
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            iVar5 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
          }
          goto LAB_081e1613;
        }
        uVar8 = bf::ai::WeaponTemplate::createWeapon((WeaponTemplate *)uVar8,true,(IObject *)this);
        uVar3 = bf::ai::IID_IWeapon;
      }
      else {
        uVar8 = bf::ai::AITemplate::createObject(this_00,0,(IObject *)this);
        uVar3 = bf::ai::IID_IAIObject;
      }
      unaff_EBX = (string *)uVar8;
      psVar12 = unaff_EBX;
      BCompositeObject<dice::ref2::world::IPlayerObject>::setComponent
                (uVar3,(IBase *)((ulonglong)uVar8 >> 0x20));
      iVar5 = (**(code **)(*(int *)unaff_EBX + 4))(unaff_EBX,uVar3,psVar12,this_00);
    }
  }
LAB_081e1613:
  pSVar9 = param_1;
  iVar11 = iVar5;
  initSound((SimpleObjectTemplate *)this);
  cVar2 = (**(code **)(*bf::game + 0xb0))(bf::game,pSVar9,iVar5,iVar11);
  if ((cVar2 != '\0') && (param_1[0x108] != (SimpleObjectTemplate)0x0)) {
    (**(code **)(*portalManager + 0x14))(portalManager,this,param_1 + 0x10c,unaff_EBX);
  }
  return;
}

