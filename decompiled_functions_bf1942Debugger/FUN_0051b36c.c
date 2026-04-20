/*
 * Program: BF1942_r.exe
 * Function: FUN_0051b36c
 * Entry: 0051b36c
 * Naming: address-based
 */


void FUN_0051b36c(undefined4 param_1,undefined2 param_2,undefined1 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  iVar1 = FUN_00508fb4();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0050c2d5();
  }
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"event");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\GameEventManager.cpp");
    iVar2 = FUN_006018db(3,local_24,0x156,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    " Failed to create Event");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  *(undefined2 *)(iVar1 + 0x10) = param_2;
  *(undefined1 *)(iVar1 + 0x12) = param_3;
  *(undefined4 *)(iVar1 + 0x13) = *param_4;
  *(undefined4 *)(iVar1 + 0x17) = param_4[1];
  *(undefined4 *)(iVar1 + 0x1b) = param_4[2];
  *(undefined4 *)(iVar1 + 0x1f) = *param_5;
  *(undefined4 *)(iVar1 + 0x23) = param_5[1];
  *(undefined4 *)(iVar1 + 0x27) = param_5[2];
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  FUN_0051a0bf(iVar1);
  return;
}


