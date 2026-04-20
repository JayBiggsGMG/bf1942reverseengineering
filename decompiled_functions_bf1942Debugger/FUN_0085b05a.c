/*
 * Program: BF1942_r.exe
 * Function: FUN_0085b05a
 * Entry: 0085b05a
 * Naming: address-based
 */


undefined4 FUN_0085b05a(float param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  float local_10;
  float local_c;
  float local_8;
  
  param_2 = 0.0;
  iVar2 = thunk_FUN_0042be2c();
  if (iVar2 == 0) {
    local_8 = param_2 * 0.0;
    if (param_3 + local_8 + param_1 * 0.0 < 0.9063078) {
      if (0.9063078 <= param_3 * -1.0 + local_8 + param_1 * 0.0) {
        return 1;
      }
      fVar1 = param_3 * 0.0 + local_8;
      if (0.9063078 <= param_1 + fVar1) {
        return 2;
      }
      if (0.9063078 <= param_1 * -1.0 + fVar1) {
        return 3;
      }
      local_10 = param_3 * 0.70710677 + local_8;
      if (local_10 + param_1 * 0.70710677 < 0.9063078) {
        fVar1 = param_3 * -0.70710677 + local_8;
        local_c = param_1 * -0.70710677;
        if (0.9063078 <= local_c + fVar1) {
          return 5;
        }
        if (fVar1 + param_1 * 0.70710677 < 0.9063078) {
          if (0.9063078 <= local_c + local_10) {
            return 7;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_48,"AIBotBehaviour\\BBScout.cpp");
          iVar2 = FUN_006018db(2,local_48,0xe2,local_2c);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          "Found no matching quad for direction ");
          thunk_FUN_0043ce59();
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          return 0xffffffff;
        }
        return 6;
      }
      return 4;
    }
  }
  return 0;
}


