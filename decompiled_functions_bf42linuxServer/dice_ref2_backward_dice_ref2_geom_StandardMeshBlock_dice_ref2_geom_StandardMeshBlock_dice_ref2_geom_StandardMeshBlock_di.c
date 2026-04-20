// Original: __copy_backward<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*>
// Cleaned: geom::StandardMeshBlock
// Address: 0x084813C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >*
   std::__copy_backward<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock>
   >*>(std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >*, std::random_access_iterator_tag) */

vector * std::
         __copy_backward<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*>
                   (int param_1,vector *param_2,vector *param_3)

{
  int iVar1;
  
  for (iVar1 = ((int)param_2 - param_1 >> 2) * -0x55555555; 0 < iVar1; iVar1 = iVar1 + -1) {
    param_2 = param_2 + -0xc;
    param_3 = param_3 + -0xc;
    vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
    ::operator=((vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
                 *)param_3,param_2);
  }
  return param_3;
}

