/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyHost::update
 * Entry: 00269660
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyHost::update() */

void __thiscall dice::matchmaking::gamespy::GameSpyHost::update(GameSpyHost *this)

{
  int iVar1;
  
  if (this[0x14] != (GameSpyHost)0x0) {
    iVar1 = _stricmp(*(undefined4 *)(this + 4),"lan");
    if (iVar1 == 0) {
      _qr_process_queries_no_heartbeat(0);
    }
    else {
      _qr_process_queries(0);
    }
    _gcd_think();
  }
  return;
}


