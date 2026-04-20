// Original: ~FireObject
// Cleaned: FireObject
// Address: 0x085EE090


/* dice::bf::ai::FireObject::~FireObject() */

void __thiscall dice::bf::ai::FireObject::~FireObject(FireObject *this)

{
  if (*(void **)(this + 4) == (void *)0x0) {
    return;
  }
  operator_delete__(*(void **)(this + 4));
  return;
}

