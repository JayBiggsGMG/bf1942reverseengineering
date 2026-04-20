/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::~TreeMeshTemplate
 * Entry: 003325ec
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::~TreeMeshTemplate() */

void __thiscall dice::ref2::geom::TreeMeshTemplate::~TreeMeshTemplate(TreeMeshTemplate *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  TreeMeshTemplate *local_18 [6];
  
  *(undefined ***)this = &PTR_addRef_009216f0;
  *(undefined ***)(this + 8) = &PTR_addRef_009217d8;
  *(undefined ***)(this + 0xc) = &PTR_addRef_009217f4;
  std::
  __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,dice::ref2::geom::IID_ICollisionMesh>>>
                    *)(this + 0x188));
  std::
  __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
                    *)(this + 0x17c));
  if (*(int **)(this + 0x174) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x174) + 4))();
  }
  if (*(int **)(this + 0x170) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x170) + 4))();
  }
  if (*(int **)(this + 0x16c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x16c) + 4))();
  }
  if (*(int **)(this + 0x168) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x168) + 4))();
  }
  if (*(int **)(this + 0x164) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x164) + 4))();
  }
  if (*(int **)(this + 0x160) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x160) + 4))();
  }
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x154));
  std::
  __vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>
                    *)(this + 0x148));
  std::string::~string((string *)(this + 0xc4));
  std::string::~string((string *)(this + 0xb8));
  ___cxa_vec_cleanup((longlong)(int)this + 0x20,4,0xc,
                     std::
                     vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
                     ::~vector);
  local_18[0] = this + 0x18;
  local_1c = *(undefined4 *)(this + 0x1c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 0x14,&local_1c,local_18);
  operator_delete(this);
  return;
}


