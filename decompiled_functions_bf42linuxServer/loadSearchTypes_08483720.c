// Original: loadSearchTypes
// Cleaned: loadSearchTypes
// Address: 0x08483720


/* dice::bf::ai::AIPathfinding::loadSearchTypes() */

char __thiscall dice::bf::ai::AIPathfinding::loadSearchTypes(AIPathfinding *this)

{
  int *piVar1;
  char cVar2;
  string *psVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  int local_2c [7];
  
  cVar6 = '\x01';
  psVar3 = (string *)(**(code **)(*game + 0x7c))(game);
  std::string::string((string *)local_2c,psVar3);
  strlen("Pathfinding/");
  std::string::append((char *)local_2c,0x86a7498);
  iVar4 = *(int *)(this + 0x14);
  for (uVar5 = 0; uVar5 < (uint)(*(int *)(this + 0x18) - iVar4 >> 2); uVar5 = uVar5 + 1) {
    bVar7 = cVar6 != '\0';
    cVar6 = '\0';
    if (bVar7) {
      cVar2 = StrategicMap::load((StrategicMap *)
                                 (*(int *)(uVar5 * 4 + *(int *)(this + 0x14)) + 0xc5b4),
                                 (string *)local_2c);
      if (cVar2 == '\0') {
        iVar4 = *(int *)(this + 0x14);
      }
      else {
        iVar4 = *(int *)(this + 0x14);
        cVar6 = '\x01';
      }
    }
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return cVar6;
}

