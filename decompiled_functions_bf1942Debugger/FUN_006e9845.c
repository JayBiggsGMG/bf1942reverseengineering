/*
 * Program: BF1942_r.exe
 * Function: FUN_006e9845
 * Entry: 006e9845
 * Naming: address-based
 */


uint FUN_006e9845(int param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  int in_ECX;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    if (param_1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"buffer != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\IoFile\\FlatArchive.cpp");
      FUN_006018db(3,local_3c,0x569,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    if ((*(uint *)(in_ECX + 0x1c) == 0) ||
       (*(int *)(in_ECX + 0x18) + param_2 <= *(uint *)(in_ECX + 0x1c))) {
      uVar3 = *(uint *)(in_ECX + 0x14);
      if (uVar3 < *(int *)(in_ECX + 0x18) + param_2) {
        if (uVar3 < param_2) {
          iVar1 = uVar3 + param_2 * 2;
        }
        else {
          iVar1 = uVar3 * 2;
        }
        FUN_006e730e(iVar1);
      }
      pbVar2 = (byte *)(*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x18));
      uVar3 = 0;
      if (param_2 != 0) {
        do {
          *pbVar2 = *(char *)(in_ECX + 0x18) + (char)uVar3 ^ *(byte *)(uVar3 + param_1);
          pbVar2 = pbVar2 + 1;
          uVar3 = uVar3 + 1;
        } while (uVar3 < param_2);
      }
      uVar3 = *(int *)(in_ECX + 0x18) + param_2;
      if (*(uint *)(in_ECX + 0x10) < uVar3) {
        *(uint *)(in_ECX + 0x10) = uVar3;
      }
      *(uint *)(in_ECX + 0x18) = uVar3;
    }
    else {
      param_2 = 0;
    }
  }
  return param_2;
}


