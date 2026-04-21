/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyJoin::update
 * Entry: 0026a4b4
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyJoin::update() */

void __thiscall dice::matchmaking::gamespy::GameSpyJoin::update(GameSpyJoin *this)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = (longlong)(int)this;
  iVar1 = *(int *)(this + 0x1c);
  if ((iVar1 != 0) && (*(int *)(this + 0x40) == 0)) {
    if (iVar1 == 2) {
      (**(code **)(*(int *)this + 0xc))(lVar2,lVar2 + 0x20,*(undefined4 *)(this + 0x3c));
    }
    else if (iVar1 < 2) {
      if (0 < iVar1) {
        (**(code **)(*(int *)this + 8))();
      }
    }
    else if (iVar1 < 4) {
      (**(code **)(*(int *)this + 0x10))
                (lVar2,lVar2 + 0x2c,*(undefined4 *)(this + 0x38),*(undefined4 *)(this + 0x3c));
    }
  }
  if ((this[0x10] != (GameSpyJoin)0x0) && (*(int *)(this + 0x40) == 0)) {
    _ServerBrowserThink(*(undefined4 *)(this + 0x18));
  }
  return;
}


