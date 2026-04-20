/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_008d3192
 * Entry: 008d3271
 * Naming: address-based
 */


int thunk_FUN_008d3192(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint *in_EDX;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  cVar1 = FUN_0080416c();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_20,"pos.isValid()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,"AIPathFinding\\AStarLocalSearch.cpp");
    FUN_006018db(3,abStack_3c,0x1ff,abStack_20);
    FUN_008a0bb7();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  }
  iVar5 = *(int *)(in_ECX + 0xc50c);
  while( true ) {
    if (iVar5 < *(int *)(in_ECX + 0xc508)) {
      return -1;
    }
    uVar3 = in_EDX[2];
    uVar4 = *in_EDX;
    FUN_008cbb81(iVar5);
    iVar2 = FUN_008041da(uVar4,uVar3);
    if (iVar2 == 0) break;
    iVar5 = iVar5 + -1;
  }
  in_EDX[1] = 0;
  uVar3 = -(uint)(iVar5 != 0) & 1 << ((byte)iVar5 - 1 & 0x1f);
  uVar4 = ~((1 << ((byte)iVar5 & 0x1f)) - 1U);
  *in_EDX = (uVar4 & *in_EDX) + uVar3;
  in_EDX[2] = (in_EDX[2] & uVar4) + uVar3;
  return iVar5;
}


