/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::updatePlayersAndServerCount
 * Entry: 004fe8b4
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* dice::bf::menu::ServerInfo::updatePlayersAndServerCount() */

void __thiscall dice::bf::menu::ServerInfo::updatePlayersAndServerCount(ServerInfo *this)

{
  BfListBoxData *this_00;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  string asStack_70 [12];
  string local_64 [8];
  char *local_5c;
  string asStack_58 [88];
  
  *(undefined4 *)(this + 0x38) = 0;
  if (*(char *)(bfMenu + 0x1f0) == '\0') {
    this_00 = *(BfListBoxData **)(this + 0x14);
  }
  else {
    this_00 = *(BfListBoxData **)(this + 0xc);
  }
  for (iVar4 = 0; iVar1 = meme::BfListBoxData::getNumberOfRows(this_00), iVar4 < iVar1;
      iVar4 = iVar4 + 1) {
    meme::BfListBoxData::getCellData((int)asStack_70,(int)this_00);
    for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
      *(undefined4 *)(local_64 + uVar5 * 4) = 0;
    }
    std::string::string(asStack_58,asStack_70);
    __ZN4dice2bf21ParseSLCPlayersStringEPSsS2_S2_Ss(local_64,0,0,asStack_58);
    std::string::~string(asStack_58);
    pcVar3 = local_5c;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_64[0] << 0x20) >> 0x27) << 0x20)) {
      pcVar3 = (char *)((int)local_64 + 1);
    }
    iVar1 = _atoi(pcVar3);
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + iVar1;
    std::string::~string(local_64);
    std::string::~string(asStack_70);
  }
  uVar2 = meme::BfListBoxData::getNumberOfRows(this_00);
  *(undefined4 *)(this + 0x30) = uVar2;
  *(undefined4 *)(this + 0x34) = uVar2;
  return;
}


