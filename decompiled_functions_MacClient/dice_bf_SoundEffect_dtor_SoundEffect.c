/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundEffect::~SoundEffect
 * Entry: 003d1ee0
 * Naming: semantic
 */


/* dice::bf::SoundEffect::~SoundEffect() */

void __thiscall dice::bf::SoundEffect::~SoundEffect(SoundEffect *this)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined ***)this = &PTR__SoundEffect_00929220;
  for (uVar1 = 0; uVar1 < *(uint *)(this + 8); uVar1 = uVar1 + 1) {
    if (*(int **)(*(int *)(this + 4) + iVar2) != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(this + 4) + iVar2) + 4))();
    }
    iVar2 = iVar2 + 4;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 4));
  *(undefined ***)this = &PTR__ISoundEffect_0096ea08;
  operator_delete(this);
  return;
}


