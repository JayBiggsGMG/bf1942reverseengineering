/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::find<std::string>
 * Entry: 00835858
 * Naming: semantic
 */


/* std::__tree_deleter<std::string, dice::ref2::NoCaseStringCompare, std::allocator<std::string >
   >::find::__generic_iterator<(__bool8)0> std::__tree_deleter<std::string,
   dice::ref2::NoCaseStringCompare, std::allocator<std::string > >::find<std::string >(std::string
   const&) const */

void std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::
     find<std::string>(string *param_1)

{
  node *pnVar1;
  byte *pbVar2;
  int iVar3;
  __tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>> *in_r4;
  ulonglong uVar4;
  byte *in_r5;
  
  pnVar1 = do_lower_bound<std::string>(in_r4,in_r5,*(undefined4 *)(in_r4 + 4),in_r4 + 4);
  if (pnVar1 != (node *)(in_r4 + 4)) {
    if (((ulonglong)(byte)pnVar1[0xc] << 0x20) >> 0x27 == 0) {
      uVar4 = (longlong)(int)pnVar1 + 0xd;
    }
    else {
      uVar4 = (ulonglong)*(uint *)(pnVar1 + 0x14);
    }
    if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
      pbVar2 = in_r5 + 1;
    }
    else {
      pbVar2 = *(byte **)(in_r5 + 8);
    }
    iVar3 = _stricmp(pbVar2,uVar4);
    if (-1 < iVar3) {
      *(node **)param_1 = pnVar1;
      return;
    }
  }
  *(__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>> **)
   param_1 = in_r4 + 4;
  return;
}


