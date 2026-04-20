/*
 * Program: BF1942_r.exe
 * Function: FUN_005edd1b
 * Entry: 005edd1b
 * Naming: address-based
 */


void FUN_005edd1b(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_005ad847(param_1);
  in_ECX[0x48] = 0;
  *in_ECX = &PTR_LAB_00b5e8a0;
  in_ECX[0x1b] = &PTR_LAB_00b5e88c;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0;
  in_ECX[0x59] = 0x3f800000;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  FUN_005eca1c(0);
  FUN_005edc60();
  iVar1 = FUN_005ec261();
  if (iVar1 != 0) {
    *(undefined1 *)(in_ECX + 0x58) = *(undefined1 *)(param_1 + 0x228);
    *(undefined1 *)(in_ECX + 0x47) = *(undefined1 *)(param_1 + 0x204);
    FUN_0050050a(0x1000,0);
    FUN_005edcd6(param_1);
    FUN_005edaf9(in_ECX);
    iVar1 = thunk_FUN_00494e6c(0x120);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_005f01be(in_ECX);
    }
    in_ECX[0x48] = iVar1;
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"m_geometry!=0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\WorldObjTemplFx\\LensFlare.cpp");
      FUN_006018db(3,local_3c,0xe0,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
  }
  return;
}


