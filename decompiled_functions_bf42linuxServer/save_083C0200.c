// Original: save
// Cleaned: save
// Address: 0x083C0200


/* dice::ref2::geom::Swayer::save(dice::ref2::io::INonlinearStream*) */

undefined4 __thiscall dice::ref2::geom::Swayer::save(Swayer *this,INonlinearStream *param_1)

{
  size_t in_EAX;
  
  io::write((int)param_1,*(void **)(this + 4),in_EAX);
  io::write((int)param_1,*(void **)(this + 8),in_EAX);
  io::write((int)param_1,*(void **)(this + 0xc),in_EAX);
  return 1;
}

