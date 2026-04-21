// Original: ~IPICover
// Cleaned: IPICover
// Address: 0x085F1100


/* dice::bf::ai::IPICover::~IPICover() */

void __thiscall dice::bf::ai::IPICover::~IPICover(IPICover *this)

{
  PlanePolygon *this_00;
  
  this_00 = *(PlanePolygon **)(this + 8);
  *(undefined ***)this = &PTR__IPICover_0870f698;
  if (this_00 != (PlanePolygon *)0x0) {
    ref2::PlanePolygon::~PlanePolygon(this_00);
    operator_delete(this_00);
  }
  *(undefined ***)this = &PTR__InformationPlugIn_0870e728;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0xc);
  return;
}

