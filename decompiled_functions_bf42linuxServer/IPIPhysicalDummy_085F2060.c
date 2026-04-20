// Original: ~IPIPhysicalDummy
// Cleaned: IPIPhysicalDummy
// Address: 0x085F2060


/* dice::bf::ai::IPIPhysicalDummy::~IPIPhysicalDummy() */

void __thiscall dice::bf::ai::IPIPhysicalDummy::~IPIPhysicalDummy(IPIPhysicalDummy *this)

{
  *(undefined ***)this = &PTR__IPIPhysicalDummy_0870f7c8;
  operator_delete(*(void **)(this + 0x10));
  operator_delete(*(void **)(this + 0x14));
  *(undefined ***)this = &PTR__InformationPlugIn_0870e728;
  operator_delete(this);
  return;
}

