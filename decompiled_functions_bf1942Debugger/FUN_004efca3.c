/*
 * Program: BF1942_r.exe
 * Function: FUN_004efca3
 * Entry: 004efca3
 * Naming: address-based
 */


undefined4
FUN_004efca3(undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00603f33();
  cVar1 = FUN_004eee46(param_1,param_2,param_3,param_4);
  if (cVar1 == '\0') {
    FUN_00603fdc();
    uVar2 = 0;
  }
  else {
    FUN_006033c1();
    puVar3 = (undefined4 *)FUN_004eeb41();
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[0xe] = 0;
      puVar3[0xf] = 0;
    }
    if (puVar3 == (undefined4 *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"tmp");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"BFMultiPlayer\\GhostManager.cpp");
      iVar4 = FUN_006018db(3,local_3c,0x223,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      " Failed to allocate memory for savebufferEntry");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    *puVar3 = param_2;
    *(undefined2 *)(puVar3 + 1) = *param_3;
    *(undefined2 *)((int)puVar3 + 6) = param_3[4];
    FUN_004d897b(param_3 + 6);
    FUN_004eed9c(puVar3);
    FUN_004ee968(0);
    *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
    uVar2 = 1;
  }
  return uVar2;
}


