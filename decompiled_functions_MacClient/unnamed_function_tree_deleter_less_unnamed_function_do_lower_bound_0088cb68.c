/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::do_lower_bound<unsigned_short>
 * Entry: 0088cb68
 * Naming: semantic
 */


/* std::__tree_deleter<unsigned short, std::less<unsigned short>, std::allocator<unsigned short>
   >::node* std::__tree_deleter<unsigned short, std::less<unsigned short>, std::allocator<unsigned
   short> >::do_lower_bound<unsigned short>(unsigned short const&, unsigned short, unsigned short)
   const */

node * __thiscall
std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::
do_lower_bound<unsigned_short>
          (__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>
           *this,ushort *param_1,ushort param_2,ushort param_3)

{
  node *pnVar1;
  node *pnVar2;
  node *pnVar3;
  
  pnVar1 = (node *)(int)(short)param_2;
  pnVar3 = (node *)(int)(short)param_3;
  while (pnVar2 = pnVar1, pnVar2 != (node *)0x0) {
    if (*(ushort *)(pnVar2 + 0xc) < *param_1) {
      pnVar1 = *(node **)(pnVar2 + 4);
    }
    else {
      pnVar1 = *(node **)pnVar2;
      pnVar3 = pnVar2;
    }
  }
  return pnVar3;
}


