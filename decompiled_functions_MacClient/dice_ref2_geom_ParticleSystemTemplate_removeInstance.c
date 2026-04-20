/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::removeInstance
 * Entry: 00321188
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::removeInstance(dice::ref2::geom::ParticleSystem*) */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::removeInstance
          (ParticleSystemTemplate *this,ParticleSystem *param_1)

{
  int *piVar1;
  int *piVar2;
  uint local_10;
  
  piVar1 = *(int **)(this + 0xc);
  piVar2 = piVar1 + *(int *)(this + 0x10);
  while( true ) {
    if (piVar1 == piVar2) {
      return;
    }
    if ((ParticleSystem *)*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  local_10 = (uint)local_10._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
            ((longlong)(int)this + 0xc,piVar1,local_10);
  return;
}


