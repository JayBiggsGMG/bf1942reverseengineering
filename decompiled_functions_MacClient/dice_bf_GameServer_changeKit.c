/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::changeKit
 * Entry: 004002cc
 * Naming: semantic
 */


/* dice::bf::GameServer::changeKit(dice::bf::BFPlayer*, unsigned char) */

void __thiscall dice::bf::GameServer::changeKit(GameServer *this,BFPlayer *param_1,uchar param_2)

{
  longlong lVar1;
  int iVar5;
  longlong lVar2;
  ostream *poVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar3;
  undefined8 uVar4;
  uint local_1a0;
  int local_19c;
  string asStack_198 [12];
  string asStack_18c [12];
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  string asStack_15c [12];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  lVar1 = (longlong)(int)this;
  if (param_1 != (BFPlayer *)0x0) {
    iVar5 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    iVar5 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))();
    if (iVar5 == 0x9493) {
      local_19c = (uint)param_2 + *(int *)(param_1 + 0x8c) * 0x100;
      __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
                (&local_1a0,lVar1 + 0x4c,&local_19c);
      if ((ulonglong)local_1a0 != (lVar1 + 0x50U & 0xffffffff)) {
        lVar2 = (**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                          (ref2::world::objectTemplateManager,(ulonglong)local_1a0 + 0x10);
        if (lVar2 == 0) {
          std::string::string(asStack_18c,"");
          std::string::string(asStack_198,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_18c,0,asStack_198);
          poVar6 = std::operator<<(aoStack_130,"Unable to create the requested kit! ");
          std::operator<<(poVar6,(ulonglong)local_1a0 + 0x10);
          ref2::Debug::~Debug(aDStack_150);
          std::string::~string(asStack_198);
          std::string::~string(asStack_18c);
        }
        else {
          local_174 = 0.0;
          local_170 = 0.0;
          local_16c = 0.0;
          local_168 = 0.0;
          local_164 = 0.0;
          local_160 = 0.0;
          local_180 = 0.0;
          local_17c = 0.0;
          local_178 = 0.0;
          piVar7 = (int *)createObjectOnAllClients(lVar1);
          if ((piVar7 == (int *)0x0) &&
             (iVar5 = (**(code **)(*piRam0000004c + 0xc))(), iVar5 != 0x9496)) {
            std::string::string(asStack_15c,"");
            std::string::string(asStack_198,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_15c,0,asStack_198);
            std::operator<<(aoStack_98,"Unable to create the requested kit!");
            ref2::Debug::~Debug(aDStack_b8);
            std::string::~string(asStack_198);
            std::string::~string(asStack_15c);
          }
          else if (piVar7 != (int *)0x0) {
            piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
            uVar3 = (**(code **)(*piVar8 + 0x194))();
            lVar2 = (**(code **)(*ref2::world::objectManager + 0x20))
                              (ref2::world::objectManager,uVar3);
            if (lVar2 == 0) {
              lVar2 = (**(code **)(*ref2::world::objectManager + 0x24))
                                (ref2::world::objectManager,uVar3);
            }
            if (piVar7 == (int *)0x0) {
              uVar3 = 0;
            }
            else {
              uVar3 = (**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
            }
            uVar4 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
            (**(code **)(*(int *)this + 0x40))(lVar1,uVar3,param_1,uVar4,1);
            *(uint *)(param_1 + 0x90) = (uint)param_2;
            (**(code **)(*(int *)this + 0x54))(lVar1,lVar2);
            ref2::world::BFSoldier::selectBestLoadedWeapon(*(BFSoldier **)(param_1 + 0x78));
          }
        }
      }
    }
  }
  return;
}


