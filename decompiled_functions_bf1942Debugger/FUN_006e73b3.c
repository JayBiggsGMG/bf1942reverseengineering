/*
 * Program: BF1942_r.exe
 * Function: FUN_006e73b3
 * Entry: 006e73b3
 * Naming: address-based
 */


uint FUN_006e73b3(void *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_2 != 0) {
    if (param_1 == (void *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"buffer != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\IoFile\\MemStream.cpp");
      FUN_006018db(3,local_3c,0x31,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    if ((*(uint *)(in_ECX + 0x1c) == 0) ||
       (*(int *)(in_ECX + 0x18) + param_2 <= *(uint *)(in_ECX + 0x1c))) {
      uVar2 = *(uint *)(in_ECX + 0x14);
      if (uVar2 < *(int *)(in_ECX + 0x18) + param_2) {
        if (uVar2 < param_2) {
          iVar1 = uVar2 + param_2 * 2;
        }
        else {
          iVar1 = uVar2 * 2;
        }
        FUN_006e730e(iVar1);
      }
      memcpy((void *)(*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x18)),param_1,param_2);
      uVar2 = *(int *)(in_ECX + 0x18) + param_2;
      if (*(uint *)(in_ECX + 0x10) < uVar2) {
        *(uint *)(in_ECX + 0x10) = uVar2;
      }
      *(uint *)(in_ECX + 0x18) = uVar2;
      return param_2;
    }
  }
  return 0;
}


