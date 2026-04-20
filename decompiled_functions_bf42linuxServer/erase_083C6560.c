// Original: erase
// Cleaned: erase
// Address: 0x083C6560


/* std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>
   >::erase(__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >) */

int * std::
      vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
      ::erase(int *param_1,int param_2,int param_3,int param_4)

{
  Block *pBVar1;
  Block *pBVar2;
  
  pBVar2 = __copy<dice::ref2::geom::TreeMeshTemplate::Block*,dice::ref2::geom::TreeMeshTemplate::Block*>
                     (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  pBVar1 = *(Block **)(param_2 + 4);
  for (; pBVar2 != pBVar1; pBVar2 = pBVar2 + 0x10) {
    dice::ref2::SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture>::~SmartItf
              ((SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture> *)
               (pBVar2 + 0xc));
    string::~string((string *)(pBVar2 + 8));
  }
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - (param_4 - param_3 & 0xfffffff0U);
  *param_1 = param_3;
  return param_1;
}

