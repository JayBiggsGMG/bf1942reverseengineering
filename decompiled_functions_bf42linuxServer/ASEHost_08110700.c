// Original: ~ASEHost
// Cleaned: ASEHost
// Address: 0x08110700


/* dice::matchmaking::ase::ASEHost::~ASEHost() */

void __thiscall dice::matchmaking::ase::ASEHost::~ASEHost(ASEHost *this)

{
  *(undefined ***)this = &PTR_update_086c6208;
  if (this[0x14] != (ASEHost)0x0) {
    this[0x14] = (ASEHost)0x0;
    stop();
  }
  operator_delete(*(void **)(this + 0xc));
  operator_delete(*(void **)(this + 4));
  operator_delete(this);
  return;
}

