/*
 * Program: BF1942_r.exe
 * Function: FUN_006bd80a
 * Entry: 006bd80a
 * Naming: address-based
 */


void FUN_006bd80a(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *in_ECX = &PTR_LAB_00b7c240;
  in_ECX[2] = 1;
  FUN_006bc2cd();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 6));
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  puVar4 = in_ECX + 0x54;
  in_ECX[0x12] = 0x3e800000;
  in_ECX[0x13] = 0x32;
  _vector_constructor_iterator_(puVar4,0xc,0x20,thunk_FUN_00431d84);
  in_ECX[0xb5] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0xb4) = 1;
  in_ECX[0xb6] = 0x3d000000;
  in_ECX[0xb7] = 0;
  in_ECX[0xb8] = 0;
  in_ECX[0xb9] = 0;
  FUN_006bba55(0);
  local_10 = 0x3f800000;
  in_ECX[0xbe] = 0;
  local_c = 0x3f800000;
  puVar2 = in_ECX + 0x34;
  iVar5 = 0x20;
  local_8 = 0x3f800000;
  do {
    puVar2[-0x20] = 0;
    *puVar4 = 0x3f800000;
    *puVar2 = 0x3f800000;
    puVar1 = puVar4 + 2;
    puVar4[1] = 0x3f800000;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 3;
    iVar5 = iVar5 + -1;
    *puVar1 = 0x3f800000;
  } while (iVar5 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_2c,0,0,local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  uVar3 = (**(code **)(*DAT_00c549c4 + 0x1c))(2,DAT_00bfe35c,0);
  thunk_FUN_0049d050(uVar3);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  if (in_ECX[0x11] == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"mVertexBlock");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\GeomBase\\SkidMark.cpp");
    FUN_006018db(3,local_48,0x3b,local_2c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  FUN_006bc93e();
  FUN_006bb762();
  return;
}


