// Original: save
// Cleaned: save
// Address: 0x0838DF00


/* dice::ref2::geom::Bsp::save(dice::ref2::io::IStream*) const */

undefined4 __thiscall dice::ref2::geom::Bsp::save(Bsp *this,IStream *param_1)

{
  size_t in_EAX;
  
  io::write((int)param_1,*(void **)(this + 0x40),in_EAX);
  io::write((int)param_1,*(void **)(this + 0x34),in_EAX);
  io::write((int)param_1,*(void **)(this + 0x2c),in_EAX);
  io::write((int)param_1,*(void **)(this + 0x30),*(int *)(this + 0x2c) << 5);
  BspNode::save((BspNode *)(this + 4),param_1,this);
  return 1;
}

