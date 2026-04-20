// Original: actionDeadBots
// Cleaned: actionDeadBots
// Address: 0x084A1290


/* dice::bf::ai::BotManager::actionDeadBots() */

void __thiscall dice::bf::ai::BotManager::actionDeadBots(BotManager *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  undefined4 *local_2c;
  
  local_2c = (undefined4 *)**(int **)(this + 0x30);
  if (local_2c != *(undefined4 **)(this + 0x30)) {
    do {
      puVar1 = *(undefined4 **)(local_2c[2] * 4 + *(int *)(this + 0x20));
      cVar4 = (**(code **)(*(int *)*puVar1 + 0xbc))((int *)*puVar1);
      if (cVar4 == '\0') {
        puVar1[2] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 5) = 0;
        iVar2 = *(int *)(this + 0x2c);
        piVar5 = (int *)std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
                                  ((list<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x2c),
                                   local_2c + 2);
        *piVar5 = iVar2;
        piVar5[1] = *(int *)(iVar2 + 4);
        **(undefined4 **)(iVar2 + 4) = piVar5;
        *(int **)(iVar2 + 4) = piVar5;
        puVar1 = (undefined4 *)*local_2c;
        puVar3 = (undefined4 *)local_2c[1];
        puVar1[1] = puVar3;
        *puVar3 = puVar1;
        std::__default_alloc_template<true,0>::deallocate(local_2c,0xc);
        local_2c = puVar1;
      }
      else {
        local_2c = (undefined4 *)*local_2c;
      }
    } while (local_2c != *(undefined4 **)(this + 0x30));
  }
  return;
}

