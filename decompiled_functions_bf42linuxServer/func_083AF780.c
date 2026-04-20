// Original: ~vector
// Cleaned: func_083AF780
// Address: 0x083AF780


/* std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >::~vector() */

void __thiscall
std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
::~vector(vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
          *this)

{
  string *psVar1;
  string *this_00;
  int iVar2;
  string *psVar3;
  
  this_00 = *(string **)this;
  psVar1 = *(string **)(this + 4);
  if (this_00 != psVar1) {
    do {
      dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
      ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                (this_00 + 0x14));
      dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
      ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                (this_00 + 8));
      psVar3 = this_00 + 0x34;
      string::~string(this_00);
      this_00 = psVar3;
    } while (psVar3 != psVar1);
    this_00 = *(string **)this;
  }
  iVar2 = *(int *)(this + 8) - (int)this_00 >> 2;
  if (iVar2 * -0x3b13b13b != 0) {
    __default_alloc_template<true,0>::deallocate(this_00,iVar2 * 4);
  }
  return;
}

