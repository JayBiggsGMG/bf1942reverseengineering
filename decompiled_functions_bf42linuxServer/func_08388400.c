// Original: ~vector
// Cleaned: func_08388400
// Address: 0x08388400


/* std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >::~vector() */

void __thiscall
std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
::~vector(vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
          *this)

{
  string *psVar1;
  int iVar2;
  string *this_00;
  string *psVar3;
  
  this_00 = *(string **)this;
  psVar1 = *(string **)(this + 4);
  if (this_00 != psVar1) {
    do {
      dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
      ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                (this_00 + 0x68));
      vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~vector
                ((vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(this_00 + 0x5c));
      vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
                ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this_00 + 0x50));
      vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
                ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this_00 + 0x44));
      vector<short,std::allocator<short>>::~vector
                ((vector<short,std::allocator<short>> *)(this_00 + 0x38));
      dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
      ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                (this_00 + 0x34));
      dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
      ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                (this_00 + 0x14));
      dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
      ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                (this_00 + 8));
      psVar3 = this_00 + 0x6c;
      string::~string(this_00);
      this_00 = psVar3;
    } while (psVar3 != psVar1);
    this_00 = *(string **)this;
  }
  iVar2 = *(int *)(this + 8) - (int)this_00 >> 2;
  if (iVar2 * -0x684bda13 != 0) {
    __default_alloc_template<true,0>::deallocate(this_00,iVar2 * 4);
  }
  return;
}

