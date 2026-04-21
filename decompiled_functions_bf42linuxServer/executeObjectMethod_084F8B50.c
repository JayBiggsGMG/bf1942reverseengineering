// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084F8B50


/* dice::bf::ai::(anonymous namespace)::ConsoleClass420::executeObjectMethod() */

ConsoleClass420 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass420::executeObjectMethod(ConsoleClass420 *this)

{
  ConsoleClass420 CVar1;
  undefined4 uVar2;
  int *piVar3;
  string *psVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  string *psVar10;
  string *this_00;
  int iVar11;
  int iVar12;
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  iVar11 = *(int *)(this + 0x1c);
  if (iVar11 == 4) {
    psVar10 = (string *)local_3c;
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    uVar5 = **(undefined4 **)(this + 0x24);
    uVar6 = (*(undefined4 **)(this + 0x24))[1];
    uVar7 = (*(undefined4 **)(this + 0x28))[1];
    uVar8 = **(undefined4 **)(this + 0x28);
    uVar9 = **(undefined4 **)(this + 0x2c);
    this[0xa0] = (ConsoleClass420)0x1;
    std::string::string(psVar10,"",(allocator *)local_4c);
    psVar4 = (string *)local_5c;
    std::string::string(psVar4,(string *)local_2c);
    uVar2 = AIStrategicObjectManager::getInstance();
    CVar1 = (ConsoleClass420)
            AIStrategicObjectManager::create(uVar2,psVar4,uVar5,uVar6,uVar8,uVar7,uVar9,psVar10);
    this[0xa2] = CVar1;
    LOCK();
    piVar3 = (int *)(local_5c[0] + -4);
    iVar11 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_3c[0] + -4);
    iVar11 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_2c[0] + -4);
    iVar11 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
  }
  else {
    if (iVar11 != 5) {
      return (ConsoleClass420 *)0x0;
    }
    iVar12 = iVar11;
    std::string::string((string *)local_6c,*(string **)(this + 0x20));
    psVar10 = (string *)local_5c;
    uVar5 = **(undefined4 **)(this + 0x24);
    uVar6 = (*(undefined4 **)(this + 0x24))[1];
    uVar7 = **(undefined4 **)(this + 0x28);
    uVar8 = (*(undefined4 **)(this + 0x28))[1];
    uVar9 = **(undefined4 **)(this + 0x2c);
    std::string::string(psVar10,*(string **)(this + 0x30));
    psVar4 = (string *)local_6c;
    this[0xa0] = (ConsoleClass420)0x1;
    this_00 = (string *)local_4c;
    std::string::string(this_00,psVar4);
    piVar3 = local_4c;
    uVar2 = AIStrategicObjectManager::getInstance();
    CVar1 = (ConsoleClass420)
            AIStrategicObjectManager::create
                      (uVar2,piVar3,uVar5,uVar6,uVar7,uVar8,uVar9,psVar10,this_00,psVar4,iVar11,
                       iVar12);
    this[0xa2] = CVar1;
    LOCK();
    piVar3 = (int *)(local_4c[0] + -4);
    iVar11 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_5c[0] + -4);
    iVar11 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_6c[0] + -4);
    iVar11 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    local_2c[0] = local_6c[0];
  }
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return this + 0xa2;
}

