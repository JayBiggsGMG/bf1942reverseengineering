// Original: ~ScalarMap
// Cleaned: ScalarMap
// Address: 0x086539F0


/* dice::bf::ai::ScalarMap::~ScalarMap() */

void __thiscall dice::bf::ai::ScalarMap::~ScalarMap(ScalarMap *this)

{
  if (*(void **)(this + 8) == (void *)0x0) {
    return;
  }
  operator_delete__(*(void **)(this + 8));
  return;
}

