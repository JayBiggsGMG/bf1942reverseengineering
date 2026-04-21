/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyHost::disconnectUser
 * Entry: 0026a0f8
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyHost::disconnectUser(int) */

void __thiscall
dice::matchmaking::gamespy::GameSpyHost::disconnectUser(GameSpyHost *this,int param_1)

{
  _gcd_disconnect_user(0x21d,param_1);
  if (*(int *)(this + 0x1018) != -1) {
    _gcd_disconnect_user(*(int *)(this + 0x1018),param_1);
  }
  return;
}


