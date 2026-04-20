/*
 * Program: BF1942_r.exe
 * Function: FUN_008be0e2
 * Entry: 008be0e2
 * Naming: address-based
 */


void FUN_008be0e2(int param_1)

{
  undefined1 *puVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_FUN_00bb2f4c;
  puVar1 = (undefined1 *)thunk_FUN_00494e6c(8);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 1;
  }
  in_ECX[2] = puVar1;
  in_ECX[3] = param_1;
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"condition");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPConSharedCondition.cpp");
    FUN_006018db(3,local_3c,0x20,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  FUN_008ad0bb(in_ECX);
  return;
}


