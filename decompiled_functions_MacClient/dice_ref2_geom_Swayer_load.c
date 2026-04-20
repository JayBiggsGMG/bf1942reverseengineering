/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Swayer::load
 * Entry: 0032b204
 * Naming: semantic
 */


/* dice::ref2::geom::Swayer::load(dice::ref2::io::INonlinearStream*) */

undefined8 __thiscall dice::ref2::geom::Swayer::load(Swayer *this,INonlinearStream *param_1)

{
  io::read((IStream *)param_1,(float *)(this + 4));
  io::read((IStream *)param_1,(float *)(this + 8));
  io::read((IStream *)param_1,(float *)(this + 0xc));
  return 1;
}


