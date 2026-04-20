/*
 * Program: BF1942_r.exe
 * Function: FUN_004d88d3
 * Entry: 004d88d3
 * Naming: address-based
 */


void FUN_004d88d3(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (0xc < param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\engine\\ionetwork\\NetworkableDescriptor.h");
    iVar1 = FUN_006018db(4,local_3c,0x96,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "To many statemasks");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  in_ECX[0xc] = param_1;
  *in_ECX = param_2;
  in_ECX[1] = param_2;
  in_ECX[2] = param_2;
  in_ECX[3] = param_2;
  in_ECX[4] = param_2;
  in_ECX[5] = param_2;
  in_ECX[6] = param_2;
  in_ECX[7] = param_2;
  in_ECX[8] = param_2;
  in_ECX[9] = param_2;
  in_ECX[10] = param_2;
  in_ECX[0xb] = param_2;
  return;
}


