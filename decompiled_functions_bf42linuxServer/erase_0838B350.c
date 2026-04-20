// Original: erase
// Cleaned: erase
// Address: 0x0838B350


/* std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock>
   >::erase(__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >) */

int * std::
      vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
      ::erase(int *param_1,int param_2,int param_3,int param_4)

{
  string *psVar1;
  string *this;
  
  this = (string *)
         __copy<dice::ref2::geom::AnimatedMeshBlock*,dice::ref2::geom::AnimatedMeshBlock*>
                   (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  psVar1 = *(string **)(param_2 + 4);
  for (; this != psVar1; this = this + 0x6c) {
    dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
    ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
              (this + 0x68));
    vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~vector
              ((vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(this + 0x5c));
    vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x50));
    vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x44));
    vector<short,std::allocator<short>>::~vector
              ((vector<short,std::allocator<short>> *)(this + 0x38));
    dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
    ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
              (this + 0x34));
    dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
    ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
              (this + 0x14));
    dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
    ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
              (this + 8));
    string::~string(this);
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (param_4 - param_3 >> 2) * -4;
  *param_1 = param_3;
  return param_1;
}

