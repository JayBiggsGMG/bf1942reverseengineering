/*
 * Program: BF1942_r.exe
 * Function: FUN_0083c616
 * Entry: 0083c616
 * Naming: address-based
 */


void FUN_0083c616(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(uint *)(param_1 + 4) != 0) {
    if (1 < *(uint *)(param_1 + 0x94)) {
      if ((((*(uint *)(param_1 + 4) & 2) != 0) && (param_1 == *(int *)(in_ECX + 400))) &&
         (*(int *)(param_1 + 8) == 0)) {
        *(undefined4 *)(param_1 + 4) = 0;
        return;
      }
      puVar1 = (undefined4 *)FUN_0083a4eb();
      *(undefined4 *)(param_1 + 0x34) = *puVar1;
      *(undefined4 *)(param_1 + 0x38) = puVar1[1];
      *(undefined4 *)(param_1 + 0x3c) = puVar1[2];
      FUN_0083895a();
      if (*(int *)(param_1 + 8) != 0) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      }
      *(undefined4 *)(param_1 + 4) = 0;
    }
    if (*(int *)(param_1 + 0x94) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"!path->mLocal.empty()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIBot\\BotMain.cpp");
      iVar2 = FUN_006018db(3,local_3c,0x1441,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Local list is empty");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
  }
  return;
}


