/*
 * Program: Battlefield 1942
 * Function: dice::bf::bfTeamsCallback
 * Entry: 005452e8
 * Naming: semantic
 */


/* dice::bf::bfTeamsCallback(void*, void*) */

void __thiscall dice::bf::bfTeamsCallback(bf *this,void *param_1,void *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  if (game != 0) {
    matchmaking::ServerData::addData((ServerData *)((ulonglong)uVar1 + 0x3c),3,0,"teamname","axis");
    matchmaking::ServerData::addData
              ((ServerData *)((ulonglong)uVar1 + 0x3c),3,1,"teamname","allied");
  }
  return;
}


