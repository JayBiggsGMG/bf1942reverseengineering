// Original: load
// Cleaned: load
// Address: 0x083C01C0


/* dice::ref2::geom::Swayer::load(dice::ref2::io::INonlinearStream*) */

undefined4 __thiscall dice::ref2::geom::Swayer::load(Swayer *this,INonlinearStream *param_1)

{
  size_t in_EAX;
  
  io::read((int)param_1,this + 4,in_EAX);
  io::read((int)param_1,this + 8,in_EAX);
  io::read((int)param_1,this + 0xc,in_EAX);
  return 1;
}

