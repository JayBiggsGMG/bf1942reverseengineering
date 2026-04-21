// Original: changeKit
// Cleaned: changeKit
// Address: 0x0815F770


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::changeKit(dice::bf::BFPlayer*, unsigned char) */

void __thiscall dice::bf::GameServer::changeKit(GameServer *this,BFPlayer *param_1,uchar param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ostream *poVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  allocator *paVar11;
  int local_17c [4];
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  int local_15c [4];
  allocator local_14c [32];
  Debug local_12c [16];
  ostream local_11c [224];
  int local_3c;
  int local_2c [7];
  
  uVar8 = (uint)param_2;
  if (param_1 != (BFPlayer *)0x0) {
    iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(*(int **)(iVar2 + 0x4c));
    if (iVar2 == ref2::world::CID_BFSoldierTemplate) {
      std::
      _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
      ::find(local_2c);
      local_3c = *(int *)(this + 0x4c);
      if (local_2c[0] != local_3c) {
        iVar2 = (**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                          (ref2::world::objectTemplateManager,local_2c[0] + 0x14,local_2c[0],
                           local_2c[0]);
        if (iVar2 == 0) {
          std::string::string((string *)local_17c,"",(allocator *)&local_16c);
          paVar11 = local_14c;
          puVar10 = &DAT_08663f96;
          std::string::string((string *)local_15c,"",paVar11);
          ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,local_17c,puVar10,paVar11,uVar8);
          poVar7 = std::operator<<(local_11c,"Unable to create the requested kit! ");
          std::operator<<(poVar7,(string *)(local_2c[0] + 0x14));
        }
        else {
          local_17c[0] = 0;
          local_17c[1] = 0;
          local_17c[2] = 0;
          local_15c[0] = 0;
          local_15c[1] = 0;
          local_15c[2] = 0;
          local_16c = 0;
          local_168 = 0;
          local_164 = 0;
          piVar3 = (int *)createObjectOnAllClients(this,iVar2,0,0,0,0,0,0,1,0);
          if (piVar3 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
            uVar5 = (**(code **)(*piVar4 + 0x17c))(piVar4);
            iVar2 = (**(code **)(*ref2::world::objectManager + 0x20))
                              (ref2::world::objectManager,uVar5);
            if (iVar2 == 0) {
              iVar2 = (**(code **)(*ref2::world::objectManager + 0x24))
                                (ref2::world::objectManager,uVar5,0,0);
            }
            uVar5 = (**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_IPlayerObject,iVar2,iVar2);
            iVar1 = *(int *)this;
            uVar9 = 1;
            uVar6 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
            (**(code **)(iVar1 + 0x40))(this,uVar5,param_1,uVar6,uVar9);
            *(uint *)(param_1 + 0x80) = uVar8;
            (**(code **)(*(int *)this + 0x54))(this,iVar2);
            ref2::world::BFSoldier::selectBestLoadedWeapon(*(BFSoldier **)(param_1 + 0x68));
            return;
          }
          iVar2 = (**(code **)(*_DAT_0000004c + 0xc))(_DAT_0000004c);
          if (iVar2 == ref2::world::CID_KitTemplate) {
            return;
          }
          std::string::string((string *)local_17c,"",(allocator *)&local_16c);
          paVar11 = local_14c;
          puVar10 = &DAT_08663f96;
          std::string::string((string *)local_15c,"",paVar11);
          ref2::Debug::Debug(local_12c,4,local_15c,0,local_17c,puVar10,paVar11,iVar2);
          std::operator<<(local_11c,"Unable to create the requested kit!");
        }
        ref2::Debug::~Debug(local_12c);
        LOCK();
        piVar3 = (int *)(local_15c[0] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        LOCK();
        piVar3 = (int *)(local_17c[0] + -4);
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
        }
      }
    }
  }
  return;
}

