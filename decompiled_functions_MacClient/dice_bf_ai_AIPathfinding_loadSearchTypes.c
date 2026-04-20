/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::loadSearchTypes
 * Entry: 0072b794
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::loadSearchTypes() */

longlong __thiscall dice::bf::ai::AIPathfinding::loadSearchTypes(AIPathfinding *this)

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
    if (*(uint *)(this + 0x18) <= uVar4) break;
    bVar1 = lVar5 != 0;
    lVar5 = 0;
    if ((bVar1) &&
       (cVar3 = StrategicMap::load((StrategicMap *)
                                   (*(int *)(*(int *)(this + 0x14) + iVar6) + 0xc5b4),asStack_30),
       cVar3 != '\0')) {
      lVar5 = 1;
    }
    uVar4 = uVar4 + 1;
    iVar6 = iVar6 + 4;
  }
  std::string::~string(asStack_30);
  return lVar5;
}


