/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::randomizeBuffers
 * Entry: 003ccd50
 * Naming: semantic
 */


/* dice::bf::SoundPatch::randomizeBuffers() */

void __thiscall dice::bf::SoundPatch::randomizeBuffers(SoundPatch *this)

{
  uint uVar1;
  uint local_20;
  int local_1c [7];
  
  if (*(int *)(this + 0x60) != 0) {
    *(undefined4 *)(this + 0x60) = 0;
  }
  uVar1 = _rand();
  local_20 = (uint)local_20._1_3_;
  local_1c[0] = uVar1 - (uVar1 / *(uint *)(this + 4)) * *(uint *)(this + 4);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0x5c,local_1c,local_20);
  return;
}


