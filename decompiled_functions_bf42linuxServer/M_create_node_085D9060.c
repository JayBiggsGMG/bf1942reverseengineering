// Original: _M_create_node
// Cleaned: create::node
// Address: 0x085D9060


/* std::list<dice::bf::ai::AIInformationGrid::GridCellElem,
   std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>
   >::_M_create_node(dice::bf::ai::AIInformationGrid::GridCellElem const&) */

int __thiscall
std::
list<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
::_M_create_node(list<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
                 *this,GridCellElem *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = __default_alloc_template<true,0>::allocate(0x10);
  if (iVar2 != -8) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
  }
  return iVar2;
}

