/*
 * Program: BF1942_r.exe
 * Function: FUN_00839ec4
 * Entry: 00839ec4
 * Naming: address-based
 */


bool FUN_00839ec4(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uVar3;
  bool bVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"behaviour");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_3c,0xad9,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (((*(char *)(in_ECX + 0x50) == '\0') || (*(int *)(in_ECX + 0x90) == 0)) ||
     (*(char *)(in_ECX + 0xa0) != *(char *)(param_2 + 4))) {
    bVar4 = false;
  }
  else {
    puVar1 = *(undefined4 **)(in_ECX + 0x8c);
    uVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar3 = *puVar1;
    }
    piVar2 = (int *)FUN_008396a5(uVar3,puVar1);
    bVar4 = puVar1 != (undefined4 *)*piVar2;
  }
  return bVar4;
}


