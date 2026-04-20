/*
 * Program: BF1942_r.exe
 * Function: FUN_008d40ce
 * Entry: 008d40ce
 * Naming: address-based
 */


void FUN_008d40ce(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar1 = FUN_0080416c();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"pos.isValid()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIPathFinding\\AStarLocalSearch.cpp");
    FUN_006018db(3,local_3c,0x210,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  uVar2 = FUN_008d4073(*in_EDX,in_EDX[2]);
  in_EDX[1] = uVar2;
  return;
}


