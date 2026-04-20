/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyHost::GameSpyHost
 * Entry: 002694b4
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyHost::GameSpyHost(std::string,
   dice::matchmaking::HostMatchmaking*, std::string, unsigned int, int) */

void __thiscall
dice::matchmaking::gamespy::GameSpyHost::GameSpyHost
          (GameSpyHost *this,byte *param_2,undefined4 param_3,byte *param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  
  *(undefined **)this = &DAT_0096a5c8;
  *(undefined ***)this = &PTR_update_00919850;
  if (((ulonglong)*param_4 << 0x20) >> 0x27 == 0) {
    param_4 = param_4 + 1;
  }
  else {
    param_4 = *(byte **)(param_4 + 8);
  }
  uVar1 = _goastrdup(param_4);
  *(undefined4 *)(this + 0xc) = uVar1;
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(param_2 + 8);
  }
  uVar1 = _goastrdup(param_2);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = param_3;
  *(undefined4 *)(this + 0x10) = param_5;
  this[0x14] = (GameSpyHost)0x0;
  this[0x15] = (GameSpyHost)0x0;
  this[0x16] = (GameSpyHost)0x0;
  *(undefined4 *)(this + 0x1018) = param_6;
  return;
}


