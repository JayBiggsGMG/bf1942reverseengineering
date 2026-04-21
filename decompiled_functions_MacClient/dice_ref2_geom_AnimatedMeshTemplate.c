/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMeshTemplate::AnimatedMeshTemplate
 * Entry: 002fbcb8
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMeshTemplate::AnimatedMeshTemplate() */

void __thiscall
dice::ref2::geom::AnimatedMeshTemplate::AnimatedMeshTemplate(AnimatedMeshTemplate *this)

{
  BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
  ::BStandardMeshTemplate
            ((BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
              *)this);
  *(undefined ***)this = &PTR_addRef_0091ebc8;
  *(undefined ***)(this + 8) = &PTR_addRef_0091eca0;
  *(undefined ***)(this + 0xc) = &PTR_addRef_0091ecb8;
  *(undefined ***)(this + 0x10) = &PTR_addRef_0091ecd4;
  *(undefined ***)(this + 0x148) = &PTR_addRef_0091ecf0;
  *(undefined4 *)(this + 0x14c) = 1;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  ___cxa_vec_ctor((longlong)(int)this + 0x188,10,0xc,std::vector<int,std::allocator<int>>::vector,
                  std::vector<int,std::allocator<int>>::~vector);
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  *(undefined4 *)(this + 0x210) = 0;
  this[0x214] = (AnimatedMeshTemplate)0x0;
  this[0x215] = (AnimatedMeshTemplate)0x0;
  return;
}


