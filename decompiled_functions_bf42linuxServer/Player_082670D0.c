// Original: ~Player
// Cleaned: Player
// Address: 0x082670D0


/* dice::ref2::world::Player::~Player() */

void __thiscall dice::ref2::world::Player::~Player(Player *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x10);
  *(undefined ***)this = &PTR_addRef_086dc028;
  *(undefined ***)(this + 4) = &PTR_addRef_086dc094;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_086bb148;
  operator_delete(this);
  return;
}

