/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::loadSearchMaps
 * Entry: 0072b6d4
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::loadSearchMaps() */

longlong __thiscall dice::bf::ai::AIPathfinding::loadSearchMaps(AIPathfinding *this)

{
  bool bVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  string asStack_30 [48];
  
  lVar5 = 1;
  pcVar2 = (char *)(**(code **)(*game + 0x7c))();
  std::operator+(asStack_30,pcVar2);
  uVar4 = 0;
  iVar6 = 0;
  while( true ) {
    if (*(uint *)(this + 0xc) <= uVar4) break;
    bVar1 = lVar5 != 0;
    lVar5 = 0;
    if ((bVar1) &&
       (cVar3 = LocalMap::loadRawFile
                          ((LocalMap *)(*(int *)(*(int *)(this + 8) + iVar6) + 0x128),asStack_30),
       cVar3 != '\0')) {
      lVar5 = 1;
    }
    uVar4 = uVar4 + 1;
    iVar6 = iVar6 + 4;
  }
  std::string::~string(asStack_30);
  return lVar5;
}


