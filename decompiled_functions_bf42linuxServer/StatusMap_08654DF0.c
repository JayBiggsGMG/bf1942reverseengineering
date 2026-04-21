// Original: ~StatusMap
// Cleaned: StatusMap
// Address: 0x08654DF0


/* dice::bf::ai::StatusMap::~StatusMap() */

void __thiscall dice::bf::ai::StatusMap::~StatusMap(StatusMap *this)

{
  if (*(void **)(this + 8) == (void *)0x0) {
    return;
  }
  operator_delete__(*(void **)(this + 8));
  return;
}

