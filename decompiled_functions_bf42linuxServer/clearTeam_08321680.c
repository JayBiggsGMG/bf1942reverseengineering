// Original: clearTeam
// Cleaned: clearTeam
// Address: 0x08321680


/* dice::ref2::world::PlayerControlObject::clearTeam() */

void __thiscall dice::ref2::world::PlayerControlObject::clearTeam(PlayerControlObject *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x174);
  *(int *)(this + 0x174) = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (*(char *)(*(int *)(this + 0x10c) + 400) == '\0')) {
    *(undefined4 *)(this + 0x170) = 0;
  }
  return;
}

