// Original: _M_insert_dispatch<std::_List_iterator<dice::ref2::io::FileInfo,dice::ref2::io::FileInfo&,dice::ref2::io::FileInfo*>>
// Cleaned: io::FileInfo
// Address: 0x08427930


/* void std::list<dice::ref2::io::FileInfo, std::allocator<dice::ref2::io::FileInfo>
   >::_M_insert_dispatch<std::_List_iterator<dice::ref2::io::FileInfo, dice::ref2::io::FileInfo&,
   dice::ref2::io::FileInfo*> >(std::_List_iterator<dice::ref2::io::FileInfo,
   dice::ref2::io::FileInfo&, dice::ref2::io::FileInfo*>,
   std::_List_iterator<dice::ref2::io::FileInfo, dice::ref2::io::FileInfo&,
   dice::ref2::io::FileInfo*>, std::_List_iterator<dice::ref2::io::FileInfo,
   dice::ref2::io::FileInfo&, dice::ref2::io::FileInfo*>, __false_type) */

void std::list<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
     _M_insert_dispatch<std::_List_iterator<dice::ref2::io::FileInfo,dice::ref2::io::FileInfo&,dice::ref2::io::FileInfo*>>
               (undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_3;
  if (iVar3 != *param_4) {
    do {
      iVar1 = *param_2;
      piVar2 = (int *)__simple_alloc<std::_List_node<dice::ref2::io::FileInfo>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if ((FileInfo *)(piVar2 + 2) != (FileInfo *)0x0) {
        dice::ref2::io::FileInfo::FileInfo((FileInfo *)(piVar2 + 2),(FileInfo *)(iVar3 + 8));
      }
      *piVar2 = iVar1;
      piVar2[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar2;
      *(int **)(iVar1 + 4) = piVar2;
      iVar3 = *(int *)*param_3;
      *param_3 = iVar3;
    } while (iVar3 != *param_4);
  }
  return;
}

