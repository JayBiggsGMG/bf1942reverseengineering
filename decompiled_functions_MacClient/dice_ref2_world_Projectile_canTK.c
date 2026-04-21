/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::canTK
 * Entry: 0015cdb8
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::canTK() */

uint __thiscall dice::ref2::world::Projectile::canTK(Projectile *this)

{
  uint uVar1;
  
  if ((double)*(float *)(*(int *)(this + 0x4c) + 0x218) == -1.0) {
    uVar1 = 1;
  }
  else {
    uVar1 = ((uint)(byte)((WorldPref::mWorldTime - (double)*(float *)(this + 300) <
                          (double)*(float *)(*(int *)(this + 0x4c) + 0x218)) << 2) << 0x1c) >> 0x1e;
  }
  return uVar1;
}


