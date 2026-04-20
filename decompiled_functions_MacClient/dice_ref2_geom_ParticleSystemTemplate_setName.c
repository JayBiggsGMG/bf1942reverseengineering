/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::setName
 * Entry: 00320f08
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::setName(std::string const&) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::setName(ParticleSystemTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 0x18),param_1);
  return;
}


