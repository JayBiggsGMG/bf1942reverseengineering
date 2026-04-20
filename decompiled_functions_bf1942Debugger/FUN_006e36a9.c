/*
 * Program: BF1942_r.exe
 * Function: FUN_006e36a9
 * Entry: 006e36a9
 * Naming: address-based
 */


undefined1 FUN_006e36a9(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  undefined1 local_5;
  
  local_10 = in_ECX;
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"listener != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\IoFile\\FileChangeManager.cpp");
    FUN_006018db(3,local_48,0x3e,local_2c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  uVar2 = FUN_00601f37(0x2f);
  FUN_006e2d40(&local_c,uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  if (local_c == *(int *)(in_ECX + 0x14)) {
    local_5 = 0;
  }
  else {
    local_5 = 0;
    for (piVar3 = *(int **)(local_c + 0x2c); piVar3 != *(int **)(local_c + 0x30);
        piVar3 = piVar3 + 0xc) {
      if (param_1 == *piVar3) {
        if (*(int *)(param_2 + 0x14) != 0) {
          FUN_00601ede();
          cVar1 = FUN_00601d45();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          in_ECX = local_10;
          if (cVar1 == '\0') goto LAB_006e37a7;
        }
        (**(code **)(*(int *)*piVar3 + 4))();
        FUN_006e339e(&local_c,piVar3);
        piVar3 = *(int **)(local_c + 0x2c);
        *(undefined1 *)(in_ECX + 0x2c) = 1;
        local_5 = 1;
      }
LAB_006e37a7:
    }
  }
  return local_5;
}


