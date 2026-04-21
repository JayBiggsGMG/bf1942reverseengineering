/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyHost::~GameSpyHost
 * Entry: 002695e4
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyHost::~GameSpyHost() */

void __thiscall dice::matchmaking::gamespy::GameSpyHost::~GameSpyHost(GameSpyHost *this)

{
  *(undefined ***)this = &PTR_update_00919850;
  if (this[0x14] != (GameSpyHost)0x0) {
    this[0x14] = (GameSpyHost)0x0;
    (**(code **)(*(int *)this + 0xc))();
  }
  operator_delete(*(void **)(this + 0xc));
  operator_delete(*(void **)(this + 4));
  operator_delete(this);
  return;
}


