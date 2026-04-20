/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea7e0
 * Entry: 006ea7e0
 * Naming: address-based
 */


uint FUN_006ea7e0(byte *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  int in_ECX;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_1 == (byte *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"buffer != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\IoFile\\FlatArchive.cpp");
      FUN_006018db(3,local_24,0x5dc,local_40);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    local_8 = *(int *)(in_ECX + 0x2c);
    uVar2 = **(uint **)(in_ECX + 0xc);
    if (uVar2 < param_2 + local_8) {
      param_2 = uVar2 - local_8;
    }
    local_8 = local_8 + (*(uint **)(in_ECX + 0xc))[2];
    cVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x10) + 0x28))(0,local_8);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"success");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\IoFile\\FlatArchive.cpp");
      iVar3 = FUN_006018db(3,local_40,0x5e6,local_24);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "seek failed");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    uVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x10) + 0xc))(param_1,param_2);
    if (uVar2 != param_2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"bytesRead == size2");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\IoFile\\FlatArchive.cpp");
      iVar3 = FUN_006018db(3,local_40,0x5e8,local_24);
      pcVar6 = " != ";
      uVar5 = uVar2;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "bytesRead != size2 ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
      pbVar4 = std::operator<<(pbVar4,pcVar6);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,param_2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + uVar2;
    uVar5 = 0;
    if (uVar2 != 0) {
      do {
        *param_1 = *param_1 ^ (char)local_8 + (char)uVar5;
        param_1 = param_1 + 1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2);
    }
  }
  return uVar2;
}


