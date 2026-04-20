/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5805
 * Entry: 004f5805
 * Naming: address-based
 */


void FUN_004f5805(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = &PTR_LAB_00b36dbc;
  in_ECX[2] = 1;
  in_ECX[4] = 0;
  FUN_004f5353();
  FUN_004f4173();
  FUN_004f4173();
  FUN_004f19d8(0);
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  *(undefined8 *)(in_ECX + 0x1e) = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  in_ECX[0x1b] = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  FUN_004f39e9();
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  FUN_004f4667();
  in_ECX[0x31] = 0xffffffff;
  in_ECX[0x2e] = 0xc61c4000;
  in_ECX[0x32] = 0xffffffff;
  in_ECX[0x33] = 0xffffffff;
  in_ECX[0x2f] = 0x461c4000;
  in_ECX[0x34] = 0xffffffff;
  in_ECX[0x35] = 0xffffffff;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  FUN_004f467b();
  FUN_004f061e(0);
  FUN_004f198f(0);
  *(undefined1 *)(in_ECX + 0x46) = 0;
  FUN_004f279d();
  FUN_004f4723(0,0);
  iVar1 = thunk_FUN_00494ed3(0x2010);
  in_ECX[0x36] = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\GhostManager.cpp");
    iVar1 = FUN_006018db(4,local_3c,0xea,local_20);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Failed to allocate baseLine date");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


