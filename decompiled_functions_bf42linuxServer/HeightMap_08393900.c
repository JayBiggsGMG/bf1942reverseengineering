// Original: ~HeightMap
// Cleaned: HeightMap
// Address: 0x08393900


/* dice::ref2::geom::HeightMap::~HeightMap() */

void __thiscall dice::ref2::geom::HeightMap::~HeightMap(HeightMap *this)

{
  *(undefined ***)this = &PTR_addRef_086f1fc8;
  *(undefined ***)(this + 4) = &PTR_addRef_086f2020;
  clear(this);
  operator_delete(this);
  return;
}

