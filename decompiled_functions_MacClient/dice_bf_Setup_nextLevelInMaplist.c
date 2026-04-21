/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::nextLevelInMaplist
 * Entry: 005d79c0
 * Naming: semantic
 */


/* dice::bf::Setup::nextLevelInMaplist(__bool8) */

Setup * __thiscall dice::bf::Setup::nextLevelInMaplist(Setup *this,char param_2)

{
  Setup *pSVar1;
  ulonglong uVar2;
  char cVar3;
  
  if (((ulonglong)(byte)this[0x1e4] << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)(byte)this[0x1e4] & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(this + 0x1e8);
  }
  if (uVar2 == 0) {
    for (pSVar1 = *(Setup **)(this + 0x1d4); pSVar1 != this + 0x1d0;
        pSVar1 = *(Setup **)(pSVar1 + 4)) {
      cVar3 = operator==((CampaignEntry *)(pSVar1 + 8),(CampaignEntry *)(this + 0x310));
      if (cVar3 != '\0') {
        if (*(Setup **)(pSVar1 + 4) != this + 0x1d0) {
          return *(Setup **)(pSVar1 + 4) + 8;
        }
        break;
      }
    }
    if ((param_2 == '\0') || (*(Setup **)(this + 0x1d4) == this + 0x1d0)) {
      if (DAT_00a90f18 == '\0') {
        DAT_00a90eec = 0;
        DAT_00a90ef0 = 0;
        DAT_00a90ef4 = 0;
        DAT_00a90efc = 0;
        DAT_00a90f00 = 0;
        DAT_00a90f04 = 0;
        ___register_global_object(&DAT_00a90eec,CampaignEntry::~CampaignEntry,&DAT_00a90f08);
        DAT_00a90f18 = '\x01';
      }
      this = (Setup *)&DAT_00a90eec;
    }
    else {
      this = *(Setup **)(this + 0x1d4) + 8;
    }
  }
  else {
    this = this + 0x1e4;
  }
  return this;
}


