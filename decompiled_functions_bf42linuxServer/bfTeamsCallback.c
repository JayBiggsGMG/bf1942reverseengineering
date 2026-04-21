// Original: bfTeamsCallback
// Cleaned: bfTeamsCallback
// Address: 0x08054740


/* dice::bf::bfTeamsCallback(void*, void*) */

void __thiscall dice::bf::bfTeamsCallback(bf *this,void *param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  if (game != 0) {
    matchmaking::ServerData::addData((ServerData *)(iVar1 + 0x1c),3,0,"teamname",&DAT_08664095);
    matchmaking::ServerData::addData((ServerData *)(iVar1 + 0x1c),3,1,"teamname","allied");
  }
  return;
}

