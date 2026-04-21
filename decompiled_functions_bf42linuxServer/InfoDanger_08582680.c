// Original: ~InfoDanger
// Cleaned: InfoDanger
// Address: 0x08582680


/* dice::bf::ai::InfoDanger::~InfoDanger() */

void __thiscall dice::bf::ai::InfoDanger::~InfoDanger(InfoDanger *this)

{
  *(undefined ***)this = &PTR__InfoDanger_0870d8a8;
  DangerObject::~DangerObject((DangerObject *)this);
  operator_delete(this);
  return;
}

