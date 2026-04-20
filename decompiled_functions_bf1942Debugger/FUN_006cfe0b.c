/*
 * Program: BF1942_r.exe
 * Function: FUN_006cfe0b
 * Entry: 006cfe0b
 * Naming: address-based
 */


void FUN_006cfe0b(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = param_1;
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"handler != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\FileManager.cpp");
    FUN_006018db(3,local_3c,0x14a,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  piVar2 = *(int **)(in_ECX + 0x1c);
  do {
    if (piVar2 == *(int **)(in_ECX + 0x20)) {
LAB_006cfea0:
      FUN_006ce49c();
      return;
    }
    if (*piVar2 == iVar1) {
      (**(code **)(*(int *)*piVar2 + 4))();
      FUN_006cfc62(&param_1,piVar2);
      goto LAB_006cfea0;
    }
    piVar2 = piVar2 + 1;
  } while( true );
}


