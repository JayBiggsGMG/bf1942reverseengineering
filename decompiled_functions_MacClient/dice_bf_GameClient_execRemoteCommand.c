/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::execRemoteCommand
 * Entry: 0040e0cc
 * Naming: semantic
 */


/* dice::bf::GameClient::execRemoteCommand(std::string const&) */

undefined8 __thiscall dice::bf::GameClient::execRemoteCommand(GameClient *this,string *param_1)

{
  undefined8 uVar1;
  
  if (this[0x9c] == (GameClient)0x0) {
    uVar1 = 0;
  }
  else if (*(int *)(this + 0x124) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = __ZN4dice2bf16GameEventManager17execRemoteCommandERKSsS4_
                      (*(undefined4 *)(*(int *)(this + 0x124) + 0x20),(longlong)(int)this + 0x90,
                       param_1);
  }
  return uVar1;
}


