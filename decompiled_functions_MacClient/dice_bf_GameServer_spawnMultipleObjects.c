/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::spawnMultipleObjects
 * Entry: 003e5abc
 * Naming: semantic
 */


/* dice::bf::GameServer::spawnMultipleObjects(dice::ref2::world::IObjectTemplate const*, int) */

GameServer * __thiscall
dice::bf::GameServer::spawnMultipleObjects(GameServer *this,IObjectTemplate *param_1,int param_2)

{
  GameEventManager *this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint local_f0;
  int *local_ec;
  GameServer *local_e8;
  string asStack_e4 [12];
  string asStack_d8 [16];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  if (*(int *)(this + 0xe8) != 0) {
    *(undefined4 *)(this + 0xe8) = 0;
  }
  if (param_1 != (IObjectTemplate *)0x0) {
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      local_ec = (int *)(**(code **)(*(int *)param_1 + 0x2c))(param_1);
      if (local_ec != (int *)0x0) {
        (**(code **)(*local_ec + 0xc))();
        if (local_ec[0x1a] == 0) {
          std::string::string(asStack_e4,"");
          std::string::string(asStack_d8,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e4,0,asStack_d8);
          std::operator<<(aoStack_a8,"MultiSpawned object without network component");
          ref2::Debug::~Debug(aDStack_c8);
          std::string::~string(asStack_d8);
          std::string::~string(asStack_e4);
        }
        else {
          *(undefined1 *)(local_ec[0x1a] + 0x14) = 1;
          (**(code **)(*ref2::io::networkManager + 0x14))(ref2::io::networkManager,local_ec);
          iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
          if (iVar1 == 0x9496) {
            (**(code **)(*local_ec + 0x16c))();
          }
          local_f0 = local_f0 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (this + 0xe4,&local_ec,local_f0);
        }
      }
    }
    if (*(int *)(this + 0xe8) != 0) {
      local_e8 = *(GameServer **)(this + 0x120);
      while (local_e8 != this + 0x11c) {
        if (*(char *)(*(int *)(local_e8 + 0x10) + 8) != '\0') {
          this_00 = *(GameEventManager **)(*(int *)(local_e8 + 0x10) + 0x20);
          uVar2 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
          GameEventManager::createMultipleObjects
                    (this_00,uVar2,*(ushort *)(*(int *)(**(int **)(this + 0xe4) + 0x68) + 4),param_2
                    );
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                  ((__tree_node_base **)&local_e8);
      }
    }
  }
  return this + 0xe4;
}


