/*
 * Program: BF1942_r.exe
 * Function: FUN_00877036
 * Entry: 00877036
 * Naming: address-based
 */


undefined4 FUN_00877036(float param_1,undefined4 param_2,float param_3)

{
  undefined4 uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  float local_c;
  float local_8;
  
  param_2 = 0;
  if (0.9063078 <= param_3 + param_1 * 0.0) {
    uVar1 = 0;
  }
  else if (0.9063078 <= param_3 * -1.0 + param_1 * 0.0) {
    uVar1 = 1;
  }
  else if (0.9063078 <= param_1 + param_3 * 0.0) {
    uVar1 = 2;
  }
  else if (param_1 * -1.0 + param_3 * 0.0 < 0.9063078) {
    local_c = param_3 * 0.70710677;
    if (0.9063078 <= local_c + param_1 * 0.70710677) {
      uVar1 = 4;
    }
    else {
      local_8 = param_1 * -0.70710677;
      if (0.9063078 <= local_8 + param_3 * -0.70710677) {
        uVar1 = 5;
      }
      else if (0.9063078 <= param_3 * -0.70710677 + param_1 * 0.70710677) {
        uVar1 = 6;
      }
      else if (local_8 + local_c < 0.9063078) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"AIBotBehaviour\\BBTakeCoverInfantry.cpp");
        iVar2 = FUN_006018db(2,local_28,0xb3,local_44);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "Found no matching quad for direction ");
        thunk_FUN_0043ce59();
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = 7;
      }
    }
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


