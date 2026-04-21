/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::do_lower_bound<std::string>
 * Entry: 0083627c
 * Naming: semantic
 */


/* std::__tree_deleter<std::string, dice::ref2::NoCaseStringCompare, std::allocator<std::string >
   >::do_lower_bound::node* std::__tree_deleter<std::string, dice::ref2::NoCaseStringCompare,
   std::allocator<std::string > >::do_lower_bound<std::string >(std::string const&, std::string
   const, std::string const) const */

node * __thiscall
std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::
do_lower_bound<std::string>(undefined8 param_1_00,byte *param_1,node *param_3,node *param_4)

{
  byte bVar1;
  node *pnVar2;
  int iVar3;
  byte *pbVar4;
  node *pnVar5;
  
  bVar1 = *param_1;
  while (pnVar5 = param_3, pnVar5 != (node *)0x0) {
    if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
      pbVar4 = param_1 + 1;
    }
    else {
      pbVar4 = *(byte **)(param_1 + 8);
    }
    if (((ulonglong)(byte)pnVar5[0xc] << 0x20) >> 0x27 == 0) {
      pnVar2 = pnVar5 + 0xd;
    }
    else {
      pnVar2 = *(node **)(pnVar5 + 0x14);
    }
    iVar3 = _stricmp(pnVar2,pbVar4);
    if (iVar3 < 0) {
      param_3 = *(node **)(pnVar5 + 4);
    }
    else {
      param_3 = *(node **)pnVar5;
      param_4 = pnVar5;
    }
  }
  return param_4;
}


