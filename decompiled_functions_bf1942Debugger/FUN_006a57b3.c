/*
 * Program: BF1942_r.exe
 * Function: FUN_006a57b3
 * Entry: 006a57b3
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_006a57b3(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined1 local_1c [20];
  undefined1 local_8 [4];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (*(int *)(in_ECX + 0x5c) != 0) {
    FUN_006a55d5();
    iVar2 = (**(code **)(**(int **)(in_ECX + 0x5c) + 0x24))(in_ECX + 0x16c,local_1c,0);
    if (iVar2 == 0) {
      cVar1 = (**(code **)(**(int **)(in_ECX + 0x5c) + 0x28))(local_1c,local_54);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(**(int **)(in_ECX + 0x5c) + 0x20))(local_54,local_38,local_8);
        if (cVar1 != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (param_1,local_38);
          goto LAB_006a583e;
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
LAB_006a583e:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  return param_1;
}


