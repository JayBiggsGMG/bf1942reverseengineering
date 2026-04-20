/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyJoin::serverListFullUpdate
 * Entry: 0026a588
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyJoin::serverListFullUpdate() */

void __thiscall dice::matchmaking::gamespy::GameSpyJoin::serverListFullUpdate(GameSpyJoin *this)

{
  int iVar1;
  undefined4 local_20;
  undefined1 local_1c;
  
  this[0x10] = (GameSpyJoin)0x1;
  _ServerBrowserClear(*(undefined4 *)(this + 0x18));
  local_20 = 0x1060508;
  local_1c = 10;
  iVar1 = _ServerBrowserUpdateA(*(undefined4 *)(this + 0x18),1,1,&local_20,5,0);
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(this + 0x1c) = 1;
    _ServerBrowserHalt(*(undefined4 *)(this + 0x18));
  }
  return;
}


