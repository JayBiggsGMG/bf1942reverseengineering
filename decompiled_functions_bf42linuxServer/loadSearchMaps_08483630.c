// Original: loadSearchMaps
// Cleaned: loadSearchMaps
// Address: 0x08483630


/* dice::bf::ai::AIPathfinding::loadSearchMaps() */

char __thiscall dice::bf::ai::AIPathfinding::loadSearchMaps(AIPathfinding *this)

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
  iVar4 = *(int *)(this + 8);
  for (uVar5 = 0; uVar5 < (uint)(*(int *)(this + 0xc) - iVar4 >> 2); uVar5 = uVar5 + 1) {
    bVar7 = cVar6 != '\0';
    cVar6 = '\0';
    if (bVar7) {
      cVar2 = LocalMap::loadRawFile
                        ((LocalMap *)(*(int *)(uVar5 * 4 + *(int *)(this + 8)) + 0x120),
                         (string *)local_2c);
      if (cVar2 == '\0') {
        iVar4 = *(int *)(this + 8);
      }
      else {
        iVar4 = *(int *)(this + 8);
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

