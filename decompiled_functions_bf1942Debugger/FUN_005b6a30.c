/*
 * Program: BF1942_r.exe
 * Function: FUN_005b6a30
 * Entry: 005b6a30
 * Naming: address-based
 */


void FUN_005b6a30(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1[1];
  local_10 = *param_1;
  local_8 = param_1[2];
  cVar1 = FUN_006b8399();
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(in_ECX + 0xc) + 0x38))(param_1);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\WorldPhysics\\PhysicsNode.cpp");
    iVar2 = FUN_006018db(0,local_2c,0x236,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    " NaN in physicsNode->setAbsolutePosition()");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  return;
}


