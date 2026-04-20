// Original: spawnMultipleObjects
// Cleaned: spawnMultipleObjects
// Address: 0x08139510


/* dice::bf::GameServer::spawnMultipleObjects(dice::ref2::world::IObjectTemplate const*, int) */

vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> * __thiscall
dice::bf::GameServer::spawnMultipleObjects(GameServer *this,IObjectTemplate *param_1,int param_2)

{
  int *piVar1;
  void *__dest;
  undefined4 *puVar2;
  allocator *paVar3;
  allocator *paVar4;
  int iVar5;
  uint uVar6;
  allocator *extraout_EDX;
  uint uVar7;
  int iVar8;
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar9;
  IObjectTemplate *pIVar10;
  char *__src;
  allocator *paVar11;
  allocator *local_164;
  undefined4 local_160;
  int local_15c [4];
  int local_14c [4];
  allocator *local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  pvVar9 = (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
           (this + 0xd4);
  __dest = *(void **)(this + 0xd4);
  paVar3 = (allocator *)(*(int *)(this + 0xd8) - (int)__dest);
  local_160 = 0;
  if ((int)paVar3 >> 2 == 0) {
    paVar3 = (allocator *)&local_160;
    paVar11 = (allocator *)0x0;
    __src = *(char **)(this + 0xd8);
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert(pvVar9,__src,0,paVar3);
  }
  else {
    __src = *(char **)(this + 0xd8);
    paVar11 = (allocator *)0x0;
    uVar7 = (int)__src - (int)__dest;
    memmove(__dest,__src,0);
    *(uint *)(this + 0xd8) = *(int *)(this + 0xd8) - (uVar7 & 0xfffffffc);
  }
  if (param_1 != (IObjectTemplate *)0x0) {
    iVar8 = param_2;
    if (0 < param_2) {
      do {
        paVar4 = (allocator *)(**(code **)(*(int *)param_1 + 0x2c))(param_1,__src,paVar11,paVar3);
        if (paVar4 != (allocator *)0x0) {
          (**(code **)(*(int *)paVar4 + 0x14))(paVar4);
          paVar11 = *(allocator **)(paVar4 + 0x68);
          if (paVar11 == (allocator *)0x0) {
            paVar3 = extraout_EDX;
            std::string::string((string *)local_11c,"",local_12c);
            paVar11 = (allocator *)local_14c;
            std::string::string((string *)local_13c,"",paVar11);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c);
            __src = "MultiSpawned object without network component";
            std::operator<<(local_fc,"MultiSpawned object without network component");
            ref2::Debug::~Debug(local_10c);
            LOCK();
            paVar4 = local_13c[0] + -4;
            iVar5 = *(int *)paVar4;
            *(int *)paVar4 = *(int *)paVar4 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              __src = (char *)local_15c;
              paVar11 = local_13c[0];
              paVar3 = local_13c[0];
              std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
            }
            LOCK();
            piVar1 = (int *)(local_11c[0] + -4);
            paVar4 = (allocator *)*piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if ((int)paVar4 < 1) {
              __src = (char *)local_15c;
              paVar3 = paVar4;
              std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
              paVar11 = paVar4;
            }
          }
          else {
            paVar11[0x14] = (allocator)0x1;
            __src = (char *)paVar4;
            paVar3 = paVar11;
            (**(code **)(*ref2::io::networkManager + 0x14))(ref2::io::networkManager);
            iVar5 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
            if (iVar5 == ref2::world::CID_KitTemplate) {
              (**(code **)(*(int *)paVar4 + 0x118))(paVar4);
            }
            puVar2 = *(undefined4 **)(this + 0xd8);
            local_164 = paVar4;
            if (puVar2 == *(undefined4 **)(this + 0xdc)) {
              paVar11 = (allocator *)&local_164;
              __src = *(char **)(this + 0xd8);
              std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
              _M_insert_aux(pvVar9);
              paVar3 = paVar4;
            }
            else {
              iVar5 = 0;
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = paVar4;
                iVar5 = *(int *)(this + 0xd8);
              }
              *(int *)(this + 0xd8) = iVar5 + 4;
            }
          }
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (*(int *)(this + 0xd8) - *(int *)(this + 0xd4) >> 2 != 0) {
      local_15c[0] = *(int *)(*(int *)(this + 0x100) + 8);
      local_14c[0] = *(int *)(this + 0x100);
      if (local_15c[0] != local_14c[0]) {
        do {
          if (*(char *)(*(int *)(local_15c[0] + 0x14) + 8) != '\0') {
            uVar7 = (uint)*(ushort *)(*(int *)(**(int **)(this + 0xd4) + 0x68) + 4);
            pIVar10 = param_1;
            uVar6 = (**(code **)(*(int *)param_1 + 0x1c))(param_1,uVar7,uVar7,param_2);
            GameEventManager::createMultipleObjects(uVar6,(ushort)pIVar10,uVar7);
          }
          local_14c[0] = local_15c[0];
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
          local_14c[0] = *(int *)(this + 0x100);
        } while (local_15c[0] != local_14c[0]);
      }
    }
  }
  return pvVar9;
}

