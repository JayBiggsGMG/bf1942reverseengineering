/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObject::SimpleObject
 * Entry: 00193488
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObject::SimpleObject(dice::ref2::world::SimpleObjectTemplate const*) */

void __thiscall
dice::ref2::world::SimpleObject::SimpleObject(SimpleObject *this,SimpleObjectTemplate *param_1)

{
  SimpleObjectTemplate SVar1;
  SimpleObject SVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  WeaponTemplate *pWVar9;
  undefined8 uVar5;
  char cVar7;
  AITemplate *this_00;
  int *piVar6;
  longlong lVar8;
  string asStack_40 [12];
  string asStack_34 [52];
  
  lVar8 = (longlong)(int)param_1;
  PlayerObject::PlayerObject((PlayerObject *)this,(IObjectTemplate *)param_1);
  SVar1 = param_1[0xa8];
  *(undefined ***)this = &PTR_addRef_0090cbf4;
  uVar3 = *(undefined4 *)(param_1 + 0xc0);
  *(undefined ***)(this + 0x6c) = &PTR_addRef_0090ccb4;
  SVar2 = *(SimpleObject *)(param_1 + 0x145);
  *(undefined4 *)(this + 0xf0) = uVar3;
  this[0xf4] = (SimpleObject)0x0;
  this[0xf5] = SVar2;
  uVar3 = *(undefined4 *)(param_1 + 0xfc);
  this[0xf6] = SVar2;
  this[0xf7] = (SimpleObject)0x0;
  *(float *)(this + 0xf8) = 5.0;
  *(float *)(this + 0xfc) = -1.0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = uVar3;
  this[0x108] = (SimpleObject)0x0;
  this[0x109] = (SimpleObject)0xff;
  this[0x10a] = (SimpleObject)0x0;
  if ((((ulonglong)(byte)SVar1 << 0x20) >> 0x24 & 1) == 0) {
    (**(code **)(*(int *)param_1 + 0x74))(lVar8,this);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x7c))(lVar8,this);
  }
  SVar1 = param_1[0xa8];
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(param_1 + 0xac);
  if ((((ulonglong)(byte)SVar1 << 0x20) >> 0x21 & 1) != 0) {
    (**(code **)(*(int *)this + 0x24))(this,0x200,0);
  }
  (**(code **)(*(int *)param_1 + 0x84))(lVar8,this);
  if ((((ulonglong)(byte)param_1[0xa8] << 0x20) >> 0x25 & 1) != 0) {
    (**(code **)(*(int *)this + 0x24))(this,0x80,0);
  }
  if ((((ulonglong)(byte)param_1[0xa8] << 0x20) >> 0x26 & 1) != 0) {
    uVar5 = (**(code **)(*decalManager + 0xc))();
    (**(code **)(*(int *)this + 0x1c))(this,0xc544,uVar5);
    this[0xf4] = (SimpleObject)0x1;
  }
  if (((ulonglong)(byte)param_1[100] << 0x20) >> 0x27 == 0) {
    uVar4 = (ulonglong)(byte)param_1[100] & 0x7f;
  }
  else {
    uVar4 = (ulonglong)*(uint *)(param_1 + 0x68);
  }
  if (uVar4 != 0) {
    setGeometry((IObject *)this,(string *)(param_1 + 100));
  }
  if (param_1[0x145] != (SimpleObjectTemplate)0x0) {
    (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
  }
  if (param_1[0xb4] != (SimpleObjectTemplate)0x0) {
    (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
    (**(code **)(*(int *)param_1 + 0x8c))(lVar8,this);
  }
  cVar7 = (**(code **)(*bf::game + 0xb0))();
  if (cVar7 != '\0') {
    if (bf::ai::IAIMain::instance != 0) {
      if (((ulonglong)(byte)param_1[0x70] << 0x20) >> 0x27 == 0) {
        uVar4 = (ulonglong)(byte)param_1[0x70] & 0x7f;
      }
      else {
        uVar4 = (ulonglong)*(uint *)(param_1 + 0x74);
      }
      if (uVar4 != 0) {
        std::string::string(asStack_40,(string *)(param_1 + 0x70));
        this_00 = (AITemplate *)
                  bf::ai::AITemplateManager::getTemplate
                            (bf::ai::AITemplateManager::m_instance,asStack_40);
        std::string::~string(asStack_40);
        if (this_00 == (AITemplate *)0x0) {
          _pWVar9 = (WeaponTemplate *)
                    bf::ai::WeaponTemplateManager::getTemplate
                              (bf::ai::WeaponTemplateManager::m_instance);
          if (((ulonglong)_pWVar9 & 0xffffffff) == 0) {
            std::string::string(asStack_34,(string *)(param_1 + 0x70));
            bf::ai::KitTemplateManager::getTemplate
                      (bf::ai::KitTemplateManager::m_instance,asStack_34);
            std::string::~string(asStack_34);
          }
          else {
            piVar6 = (int *)bf::ai::WeaponTemplate::createWeapon(_pWVar9,1,this);
            (**(code **)(*(int *)this + 0x1c))(this,&DAT_00986f74,piVar6);
            (**(code **)(*piVar6 + 4))(piVar6);
          }
        }
        else {
          piVar6 = (int *)bf::ai::AITemplate::createObject(this_00,0,(IObject *)this);
          (**(code **)(*(int *)this + 0x1c))(this,&DAT_00986f71,piVar6);
          (**(code **)(*piVar6 + 4))(piVar6);
        }
      }
    }
  }
  initSound(this,param_1);
  cVar7 = (**(code **)(*bf::game + 0xb0))();
  if ((cVar7 != '\0') && (param_1[0x148] != (SimpleObjectTemplate)0x0)) {
    (**(code **)(*portalManager + 0x14))(portalManager,this,lVar8 + 0x14c);
  }
  return;
}


