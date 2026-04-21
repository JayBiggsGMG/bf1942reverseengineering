// Original: isOccupied
// Cleaned: isOccupied
// Address: 0x081E6470


/* dice::ref2::world::SpawnPoint::isOccupied(float) const */

bool __thiscall dice::ref2::world::SpawnPoint::isOccupied(SpawnPoint *this,float param_1)

{
  return param_1 < *(float *)(this + 0x130) + *(float *)(this + 0x138);
}

