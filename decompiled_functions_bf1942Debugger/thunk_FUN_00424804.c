/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00424804
 * Entry: 00407590
 * Naming: address-based
 */


void thunk_FUN_00424804(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  if (*(char *)(in_ECX + 0x11) == '\0') {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 4);
    }
    (**(code **)(*(int *)*in_ECX + 0x10))(param_1,uVar1);
  }
  else {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 4);
    }
    in_ECX[1] = param_1;
    in_ECX[2] = uVar1;
    do {
      in_ECX[4] = in_ECX[0x10];
      in_ECX[5] = in_ECX[0xf];
      iVar2 = FUN_004bf8c4();
      if (iVar2 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_3c,"BFMainNewRend\\EventLogger.cpp");
        iVar2 = FUN_006018db(2,abStack_3c,0x191,abStack_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                        "deflate() failed");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        return;
      }
      (**(code **)(*(int *)*in_ECX + 0x10))(in_ECX[0x10],in_ECX[0xf] - in_ECX[5]);
    } while ((in_ECX[5] == 0) || (in_ECX[2] != 0));
  }
  return;
}


