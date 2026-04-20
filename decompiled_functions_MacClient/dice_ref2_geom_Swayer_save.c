/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Swayer::save
 * Entry: 0032b260
 * Naming: semantic
 */


/* dice::ref2::geom::Swayer::save(dice::ref2::io::INonlinearStream*) */

undefined8 __thiscall dice::ref2::geom::Swayer::save(Swayer *this,INonlinearStream *param_1)

{
  io::write((IStream *)param_1,*(float *)(this + 4));
  io::write((IStream *)param_1,*(float *)(this + 8));
  io::write((IStream *)param_1,*(float *)(this + 0xc));
  return 1;
}


