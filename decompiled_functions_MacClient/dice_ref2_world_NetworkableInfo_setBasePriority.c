/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfo::setBasePriority
 * Entry: 0080ce80
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfo::setBasePriority(float) */

void __thiscall
dice::ref2::world::NetworkableInfo::setBasePriority(NetworkableInfo *this,float param_1)

{
  if (param_1 <= 255.0) {
    *(float *)(this + 0x18) = param_1;
  }
  else {
    *(float *)(this + 0x18) = 255.0;
  }
  return;
}


