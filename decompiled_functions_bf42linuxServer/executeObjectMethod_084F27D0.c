// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F27D0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass381::executeObjectMethod() */

ConsoleClass381 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass381::executeObjectMethod(ConsoleClass381 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  string *psVar4;
  ConsoleClass381 CVar5;
  ConsoleClass381 *pCVar6;
  int local_6c [4];
  int local_5c [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 6) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    puVar3 = *(undefined4 **)(this + 0x24);
    local_3c = *puVar3;
    local_38 = puVar3[1];
    local_34 = puVar3[2];
    puVar3 = *(undefined4 **)(this + 0x28);
    local_4c = *puVar3;
    local_48 = puVar3[1];
    local_44 = puVar3[2];
    std::string::string((string *)local_5c,*(string **)(this + 0x2c));
    psVar4 = (string *)**(undefined4 **)(this + 0x30);
    std::string::string((string *)local_6c,*(string **)(this + 0x34));
    this[0xa0] = (ConsoleClass381)0x1;
    pCVar6 = this + 0xa2;
    CVar5 = (ConsoleClass381)
            BotPlacementManager::addPlacement
                      (BotPlacementManager::m_instance,(Pos3 *)local_2c,(Vec3 *)&local_3c,
                       (string *)&local_4c,(int)local_5c,psVar4);
    this[0xa2] = CVar5;
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    pCVar6 = (ConsoleClass381 *)0x0;
  }
  return pCVar6;
}

