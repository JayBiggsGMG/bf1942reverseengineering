/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::~ParticleSystemTemplate
 * Entry: 00320d20
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::~ParticleSystemTemplate() */

void __thiscall
dice::ref2::geom::ParticleSystemTemplate::~ParticleSystemTemplate(ParticleSystemTemplate *this)

{
  int *piVar1;
  int *piVar2;
  uint local_20;
  
  *(undefined ***)this = &PTR_addRef_00920ed0;
  piVar2 = *(int **)(this + 0xc);
  while( true ) {
    if (piVar2 == (int *)(*(int *)(this + 0xc) + *(int *)(this + 0x10) * 4)) break;
    piVar1 = (int *)*piVar2;
    local_20 = local_20 & 0xffffff;
    piVar2 = (int *)std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                              ((longlong)(int)this + 0xc,piVar2,local_20);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))(piVar1);
    }
  }
  *(undefined4 *)(this + 0x10) = 0;
  unbuild(this);
  std::string::~string((string *)(this + 0x578));
  std::string::~string((string *)(this + 0x18));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0xc));
  operator_delete(this);
  return;
}


