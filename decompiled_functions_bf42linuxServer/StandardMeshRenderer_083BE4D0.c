// Original: ~StandardMeshRenderer
// Cleaned: StandardMeshRenderer
// Address: 0x083BE4D0


/* dice::ref2::geom::StandardMeshRenderer::~StandardMeshRenderer() */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::~StandardMeshRenderer(StandardMeshRenderer *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0xa4);
  *(undefined ***)this = &PTR_addRef_086f5428;
  *(undefined ***)(this + 4) = &PTR_addRef_086f54d4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x9c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x98);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  std::__simple_alloc<dice::ref2::geom::AnimatedMesh*,std::__default_alloc_template<true,0>>::
  deallocate(*(AnimatedMesh ***)(this + 0x74),
             *(int *)(this + 0x7c) - (int)*(AnimatedMesh ***)(this + 0x74) >> 2);
  std::__simple_alloc<dice::ref2::geom::AnimatedMesh*,std::__default_alloc_template<true,0>>::
  deallocate(*(AnimatedMesh ***)(this + 0x68),
             *(int *)(this + 0x70) - (int)*(AnimatedMesh ***)(this + 0x68) >> 2);
  std::__simple_alloc<dice::ref2::geom::StandardMesh*,std::__default_alloc_template<true,0>>::
  deallocate(*(StandardMesh ***)(this + 0x5c),
             *(int *)(this + 100) - (int)*(StandardMesh ***)(this + 0x5c) >> 2);
  std::__simple_alloc<dice::ref2::geom::StandardMesh*,std::__default_alloc_template<true,0>>::
  deallocate(*(StandardMesh ***)(this + 0x50),
             *(int *)(this + 0x58) - (int)*(StandardMesh ***)(this + 0x50) >> 2);
  std::__simple_alloc<dice::ref2::geom::StandardMesh*,std::__default_alloc_template<true,0>>::
  deallocate(*(StandardMesh ***)(this + 0x44),
             *(int *)(this + 0x4c) - (int)*(StandardMesh ***)(this + 0x44) >> 2);
  std::__simple_alloc<dice::ref2::geom::IStandardMesh*,std::__default_alloc_template<true,0>>::
  deallocate(*(IStandardMesh ***)(this + 0x38),
             *(int *)(this + 0x40) - (int)*(IStandardMesh ***)(this + 0x38) >> 2);
  operator_delete(this);
  return;
}

