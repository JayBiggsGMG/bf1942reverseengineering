/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMeshTemplate::~AnimatedMeshTemplate
 * Entry: 002fbe90
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x002fbef4) */
/* dice::ref2::geom::AnimatedMeshTemplate::~AnimatedMeshTemplate() */

void __thiscall
dice::ref2::geom::AnimatedMeshTemplate::~AnimatedMeshTemplate(AnimatedMeshTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_0091ebc8;
  *(undefined ***)(this + 8) = &PTR_addRef_0091eca0;
  *(undefined ***)(this + 0xc) = &PTR_addRef_0091ecb8;
  *(undefined ***)(this + 0x10) = &PTR_addRef_0091ecd4;
  *(undefined ***)(this + 0x148) = &PTR_addRef_0091ecf0;
  if (*(int **)(this + 0x210) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x210) + 4))();
  }
  std::string::~string((string *)(this + 0x200));
  ___cxa_vec_cleanup((longlong)(int)this + 0x188,10,0xc,
                     std::vector<int,std::allocator<int>>::~vector);
  if (*(int **)(this + 0x15c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x15c) + 4))();
  }
  if (*(int **)(this + 0x158) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x158) + 4))();
  }
  BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
  ::~BStandardMeshTemplate
            ((BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
              *)this);
  operator_delete(this);
  return;
}


