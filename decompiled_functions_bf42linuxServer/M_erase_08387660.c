// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08387660


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, dice::ref2::geom::AnimatedMeshBlock>,
   std::_Select1st<std::pair<unsigned int const, dice::ref2::geom::AnimatedMeshBlock> >,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   dice::ref2::geom::AnimatedMeshBlock> > >::_M_erase(std::_Rb_tree_node<std::pair<unsigned int
   const, dice::ref2::geom::AnimatedMeshBlock> >*) */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
::_M_erase(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
    ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
              (param_1 + 0x7c));
    vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~vector
              ((vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(param_1 + 0x70));
    vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(param_1 + 100));
    vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(param_1 + 0x58));
    vector<short,std::allocator<short>>::~vector
              ((vector<short,std::allocator<short>> *)(param_1 + 0x4c));
    dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
    ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
              (param_1 + 0x48));
    dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
    ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
              (param_1 + 0x28));
    dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
    ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
              (param_1 + 0x1c));
    string::~string((string *)(param_1 + 0x14));
    __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,std::__default_alloc_template<true,0>>
    ::deallocate(param_1,1);
    param_1 = p_Var1;
  }
  return;
}

