/*
 * Program: BF1942_r.exe
 * Function: FUN_008525cf
 * Entry: 008525cf
 * Naming: address-based
 */


void FUN_008525cf(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = *(int **)(in_ECX + 0xc);
  iVar2 = (**(code **)(*piVar1 + 0x14))();
  if (iVar2 == 1) {
    FUN_00852de4(param_1);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x14))();
    if (iVar2 == 2) {
      FUN_00852972(0x42480000,param_1);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x14))();
      if (iVar2 == 3) {
        FUN_0085271a(param_1);
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"false");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"AIBotBehaviour\\BBIdle.cpp");
        iVar2 = FUN_006018db(3,local_3c,0x3e,local_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "Unsupported BBPIdle!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
    }
  }
  iVar2 = (**(code **)(*param_1 + 0xdc))();
  *(undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar2 * 4) = param_3;
  return;
}


