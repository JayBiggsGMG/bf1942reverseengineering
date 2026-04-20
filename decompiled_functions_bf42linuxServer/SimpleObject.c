// Original: SimpleObject
// Cleaned: SimpleObject
// Address: 0x081E1140


/* dice::ref2::world::SimpleObject::SimpleObject(dice::ref2::world::SimpleObjectTemplate const*) */

void __thiscall
dice::ref2::world::SimpleObject::SimpleObject(SimpleObject *this,SimpleObjectTemplate *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  AITemplate *this_00;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  allocator *extraout_ECX_01;
  allocator *paVar5;
  allocator *extraout_ECX_02;
  undefined4 extraout_ECX_03;
  allocator *extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  SimpleObjectTemplate SVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  IBase *extraout_EDX_01;
  int *piVar7;
  undefined8 uVar8;
  SimpleObjectTemplate *pSVar9;
  SimpleObject *pSVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  uint uVar14;
  allocator *paVar15;
  int iVar16;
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
  uVar2 = (byte)param_1[0x70] >> 1 & 1;
  if ((char)uVar2 != '\0') {
    uVar2 = BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
                      ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x200,0);
  }
  pSVar10 = this;
  uVar14 = uVar2;
  (**(code **)(*(int *)param_1 + 0x6c))(param_1,this,uVar2,uVar2);
  SVar6 = param_1[0x70];
  uVar3 = (byte)SVar6 >> 5 & 1;
  uVar4 = extraout_ECX_00;
  if ((char)uVar3 != '\0') {
    uVar2 = 0;
    pSVar10 = (SimpleObject *)0x80;
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x80,0);
    SVar6 = param_1[0x70];
    uVar4 = extraout_ECX_08;
    uVar14 = uVar3;
  }
  if (((byte)SVar6 >> 6 & 1) != 0) {
    (**(code **)(*decalManager + 0xc))(decalManager,pSVar10,uVar2,uVar14);
    BCompositeObject<dice::ref2::world::IPlayerObject>::setComponent
              (IID_IDecalEmitter,extraout_EDX_01);
    this[0xec] = (SimpleObject)0x1;
    uVar4 = extraout_ECX_07;
  }
  if (*(string **)(*(int *)(param_1 + 0x3c) + -0xc) != (string *)0x0) {
    setGeometry((world *)this,(IObject *)(param_1 + 0x3c),
                *(string **)(*(int *)(param_1 + 0x3c) + -0xc));
    uVar4 = extraout_ECX_06;
  }
  if (param_1[0x105] != (SimpleObjectTemplate)0x0) {
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
    uVar4 = extraout_ECX_05;
  }
  if (param_1[0x7c] != (SimpleObjectTemplate)0x0) {
    uVar13 = 0;
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
    (**(code **)(*(int *)param_1 + 0x74))(param_1,this,uVar13,uVar4);
  }
  cVar1 = (**(code **)(*bf::game + 0xb0))(bf::game);
  paVar5 = extraout_ECX_01;
  if ((cVar1 != '\0') && (bf::ai::IAIMain::instance != 0)) {
    iVar11 = *(int *)(*(int *)(param_1 + 0x40) + -0xc);
    if (iVar11 != 0) {
      iVar16 = iVar11;
      std::string::string((string *)local_15c,(string *)(param_1 + 0x40));
      this_00 = (AITemplate *)
                bf::ai::AITemplateManager::getTemplate
                          (bf::ai::AITemplateManager::m_instance,local_15c,iVar11,iVar16);
      LOCK();
      piVar12 = (int *)(local_15c[0] + -4);
      iVar11 = *piVar12;
      *piVar12 = *piVar12 + -1;
      UNLOCK();
      if (iVar11 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      if (this_00 == (AITemplate *)0x0) {
        uVar8 = bf::ai::WeaponTemplateManager::getTemplate
                          (bf::ai::WeaponTemplateManager::m_instance);
        this_00 = (AITemplate *)((ulonglong)uVar8 >> 0x20);
        if ((WeaponTemplate *)uVar8 == (WeaponTemplate *)0x0) {
          uVar4 = extraout_ECX_03;
          uVar13 = extraout_ECX_03;
          std::string::string((string *)local_15c,(string *)(param_1 + 0x40));
          bf::ai::KitTemplateManager::getTemplate
                    (bf::ai::KitTemplateManager::m_instance,local_15c,uVar4,uVar13);
          paVar5 = (allocator *)(local_15c[0] + -0xc);
          LOCK();
          piVar12 = (int *)(local_15c[0] + -4);
          iVar11 = *piVar12;
          *piVar12 = *piVar12 + -1;
          UNLOCK();
          if (iVar11 < 1) {
            std::string::_Rep::_M_destroy(paVar5);
            paVar5 = extraout_ECX_04;
          }
          goto LAB_081e1293;
        }
        uVar8 = bf::ai::WeaponTemplate::createWeapon((WeaponTemplate *)uVar8,true,(IObject *)this);
        uVar2 = bf::ai::IID_IWeapon;
      }
      else {
        uVar8 = bf::ai::AITemplate::createObject(this_00,0,(IObject *)this);
        uVar2 = bf::ai::IID_IAIObject;
      }
      piVar7 = (int *)uVar8;
      piVar12 = piVar7;
      BCompositeObject<dice::ref2::world::IPlayerObject>::setComponent
                (uVar2,(IBase *)((ulonglong)uVar8 >> 0x20));
      (**(code **)(*piVar7 + 4))(piVar7,uVar2,piVar12,this_00);
      paVar5 = extraout_ECX_02;
    }
  }
LAB_081e1293:
  pSVar9 = param_1;
  paVar15 = paVar5;
  initSound((SimpleObjectTemplate *)this);
  cVar1 = (**(code **)(*bf::game + 0xb0))(bf::game,pSVar9,paVar5,paVar15);
  if ((cVar1 != '\0') && (param_1[0x108] != (SimpleObjectTemplate)0x0)) {
    (**(code **)(*portalManager + 0x14))(portalManager,this,param_1 + 0x10c,extraout_EDX_00);
  }
  return;
}

