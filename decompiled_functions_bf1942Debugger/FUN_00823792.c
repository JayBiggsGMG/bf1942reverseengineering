/*
 * Program: BF1942_r.exe
 * Function: FUN_00823792
 * Entry: 00823792
 * Naming: address-based
 */


float10 FUN_00823792(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((-1 < (int)param_1) && (uVar1 = thunk_FUN_0047360f(), param_1 < uVar1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIStrategic\\Strategy.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x150,local_20);
    uVar1 = thunk_FUN_0047360f();
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
              ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),uVar1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return (float10)*(int *)(*(int *)(in_ECX + 400) + param_1 * 4);
  }
  return (float10)1.0;
}


