// Original: erase
// Cleaned: erase
// Address: 0x08481260


/* std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock>
   >::erase(__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >) */

int * std::
      vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
      ::erase(int *param_1,int param_2,int param_3,int param_4)

{
  string *psVar1;
  string *this;
  
  this = (string *)
         __copy<dice::ref2::geom::StandardMeshBlock*,dice::ref2::geom::StandardMeshBlock*>
                   (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  psVar1 = *(string **)(param_2 + 4);
  for (; this != psVar1; this = this + 0x34) {
    dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
    ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
              (this + 0x14));
    dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
    ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
              (this + 8));
    string::~string(this);
  }
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - (param_4 - param_3 & 0xfffffffcU);
  *param_1 = param_3;
  return param_1;
}

