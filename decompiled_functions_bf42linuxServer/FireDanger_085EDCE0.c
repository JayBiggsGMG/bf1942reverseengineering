// Original: ~FireDanger
// Cleaned: FireDanger
// Address: 0x085EDCE0


/* dice::bf::ai::FireDanger::~FireDanger() */

void __thiscall dice::bf::ai::FireDanger::~FireDanger(FireDanger *this)

{
  *(undefined ***)this = &PTR__FireDanger_0870f248;
  DangerObject::~DangerObject((DangerObject *)this);
  operator_delete(this);
  return;
}

