/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::pickupKit
 * Entry: 000dc130
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::pickupKit(dice::ref2::world::IPlayerObject*) */

undefined8 __thiscall
dice::ref2::world::BFSoldier::pickupKit(BFSoldier *this,IPlayerObject *param_1)

{
  IAIObject *pIVar1;
  undefined8 uVar2;
  char cVar8;
  ostream *poVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  KitTemplate *this_00;
  int *piVar7;
  __tree_node_base *p_Var9;
  undefined4 *puVar10;
  __tree_node_base *local_1b0;
  string asStack_1ac [12];
  string asStack_1a0 [12];
  string asStack_194 [12];
  float local_188;
  float local_184;
  float local_180;
  Debug aDStack_178 [32];
  ostream aoStack_158 [120];
  Debug aDStack_e0 [32];
  ostream aoStack_c0 [192];
  
  if (param_1 == (IPlayerObject *)0x0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(this + 0x430) != -1) {
      (**(code **)(*(int *)this + 400))();
    }
    while (iVar4 = (**(code **)(*(int *)param_1 + 0x74))(param_1), iVar4 != 0) {
      piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
      }
      if (piVar7 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c49c);
      }
      if (iVar4 == 0) {
        iVar4 = (**(code **)(*(int *)piVar7[0x13] + 0xc))();
        if (iVar4 == 0x94a3) {
LAB_000dc2a8:
          (**(code **)(*(int *)param_1 + 0x7c))(param_1,piVar7);
          cVar8 = (**(code **)(*(int *)this + 0x17c))(this,piVar7);
          if (cVar8 == '\0') {
            std::string::string(asStack_1ac,"");
            std::string::string(asStack_1a0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_178,4,asStack_1ac,0,asStack_1a0);
            uVar2 = (**(code **)(*(int *)piVar7[0x13] + 0x14))();
            poVar3 = std::operator<<(aoStack_158,"Unable to add kitPart <");
            poVar3 = std::operator<<(poVar3,uVar2);
            std::operator<<(poVar3,"> to Soldier!");
            Debug::~Debug(aDStack_178);
            std::string::~string(asStack_1a0);
            std::string::~string(asStack_1ac);
          }
        }
        else {
          iVar4 = (**(code **)(*(int *)piVar7[0x13] + 0xc))();
          if (iVar4 == 0x94bc) goto LAB_000dc2a8;
          std::string::string(asStack_194,"");
          std::string::string(asStack_1a0,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_194,0,asStack_1a0);
          std::operator<<(aoStack_c0,"Unknown part in kit!");
          Debug::~Debug(aDStack_e0);
          std::string::~string(asStack_1a0);
          std::string::~string(asStack_194);
        }
      }
      else {
        (**(code **)(*(int *)param_1 + 0x7c))(param_1,piVar7);
        (**(code **)(*(int *)this + 0xfc))(this,piVar7,0xffffffffffffffff);
      }
    }
    iVar4 = (**(code **)(*bf::game + 0x94))();
    local_1b0 = *(__tree_node_base **)(iVar4 + 8);
    while( true ) {
      if (local_1b0 == (__tree_node_base *)(iVar4 + 4)) break;
      if (((ulonglong)(byte)local_1b0[0x10] << 0x20) >> 0x27 == 0) {
        p_Var9 = local_1b0 + 0x11;
      }
      else {
        p_Var9 = *(__tree_node_base **)(local_1b0 + 0x18);
      }
      pbVar5 = (byte *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x14))();
      if (((ulonglong)*pbVar5 << 0x20) >> 0x27 == 0) {
        pbVar5 = pbVar5 + 1;
      }
      else {
        pbVar5 = *(byte **)(pbVar5 + 8);
      }
      iVar6 = _stricmp(pbVar5,p_Var9);
      if (iVar6 == 0) {
        *(uint *)(this + 0x250) = *(uint *)(local_1b0 + 0xc) & 0xff;
        break;
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_1b0);
    }
    *(undefined4 *)(this + 0x430) = *(undefined4 *)(param_1 + 0x48);
    if (*(int *)(this + 0x3f8) != 0) {
      if (param_1 == (IPlayerObject *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c49c);
      }
      uVar2 = (**(code **)(**(int **)(this + 0x3f8) + 0x48))();
      (**(code **)(*piVar7 + 0x14))(piVar7,uVar2);
    }
    iVar4 = getRootParent((ICompositeObject *)this);
    pIVar1 = *(IAIObject **)(iVar4 + 0x58);
    if (pIVar1 != (IAIObject *)0x0) {
      (**(code **)(*(int *)pIVar1 + 0x30))(pIVar1);
      this_00 = (KitTemplate *)
                bf::ai::KitTemplateManager::getTemplate
                          (bf::ai::KitTemplateManager::m_instance,
                           *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x1bc));
      if (this_00[0xc] == (KitTemplate)0x0) {
        bf::ai::KitTemplate::initFromObject(this_00,pIVar1);
      }
    }
    (**(code **)(*(int *)this + 0x118))(this,2);
    selectBestLoadedWeapon(this);
    setDefaultAnimationStates(this);
    (**(code **)(*(int *)this + 0x118))(this,3);
    local_188 = 0.0;
    local_184 = 0.0;
    local_180 = 0.0;
    (**(code **)(*(int *)param_1 + 0x34))(param_1,&local_188);
    if (param_1 == (IPlayerObject *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c49c);
    }
    (**(code **)(*piVar7 + 0x28))();
    for (puVar10 = *(undefined4 **)(this + 0x118);
        puVar10 != (undefined4 *)(*(int *)(this + 0x118) + *(int *)(this + 0x11c) * 4);
        puVar10 = puVar10 + 1) {
      FireArms::setFakeFire((FireArms *)*puVar10,0);
    }
    uVar2 = 1;
  }
  return uVar2;
}


