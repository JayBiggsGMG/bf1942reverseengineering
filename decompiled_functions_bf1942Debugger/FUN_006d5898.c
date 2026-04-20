/*
 * Program: BF1942_r.exe
 * Function: FUN_006d5898
 * Entry: 006d5898
 * Naming: address-based
 */


uint FUN_006d5898(undefined4 param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  uint extraout_EAX;
  uint uVar3;
  int in_ECX;
  char *pcVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_8 = in_ECX;
  FUN_006bac28();
  if (local_10 == 5) {
    FUN_006d5768();
    FUN_006d5800();
    *(undefined1 *)(in_ECX + 0x28) = 1;
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    *(undefined1 *)(in_ECX + 0x28) = 1;
    uVar5 = 0;
    iVar1 = FUN_006d3e27();
    if (iVar1 != 0) {
      local_c = 0;
      do {
        FUN_005ae7be(*(int *)(local_8 + 0x30) + local_c);
        local_c = local_c + 0x10;
        uVar5 = uVar5 + 1;
        uVar3 = FUN_006d3e27();
      } while (uVar5 < uVar3);
    }
    uVar5 = FUN_0069fccc(param_1);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"Engine\\GeomCollision\\SimpleCollisionMesh.cpp");
    iVar1 = FUN_006018db(2,local_54,0x2f,local_38);
    uVar5 = 5;
    pcVar4 = " in SimpleCollisionMesh, expected: ";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Invalid version ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,local_10);
    pbVar2 = std::operator<<(pbVar2,pcVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    uVar5 = extraout_EAX & 0xffffff00;
  }
  return uVar5;
}


