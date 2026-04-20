/*
 * Program: BF1942_r.exe
 * Function: FUN_006fc474
 * Entry: 006fc474
 * Naming: address-based
 */


bool FUN_006fc474(int *param_1,undefined1 *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  byte local_15;
  byte local_14;
  byte local_13;
  byte local_12;
  undefined1 local_11;
  byte local_10;
  byte local_f;
  byte local_e;
  byte local_d;
  byte local_c;
  byte local_b;
  byte local_a;
  byte local_9;
  undefined1 local_8;
  undefined1 local_7;
  
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"stream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"Engine\\RendTexture\\TextureHandlerTarga.cpp");
    FUN_006018db(3,local_34,0x145,local_50);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  iVar1 = (**(code **)(*param_1 + 0xc))(&local_18,0x12);
  if (iVar1 == 0x12) {
    *param_2 = local_18;
    param_2[1] = local_17;
    param_2[2] = local_16;
    *(ushort *)(param_2 + 3) = (ushort)local_14 * 0x100 + (ushort)local_15;
    *(ushort *)(param_2 + 5) = (ushort)local_12 * 0x100 + (ushort)local_13;
    param_2[7] = local_11;
    *(ushort *)(param_2 + 8) = (ushort)local_f * 0x100 + (ushort)local_10;
    *(ushort *)(param_2 + 10) = (ushort)local_d * 0x100 + (ushort)local_e;
    *(ushort *)(param_2 + 0xc) = (ushort)local_b * 0x100 + (ushort)local_c;
    *(ushort *)(param_2 + 0xe) = (ushort)local_9 * 0x100 + (ushort)local_a;
    param_2[0x10] = local_8;
    param_2[0x11] = local_7;
  }
  return iVar1 == 0x12;
}


