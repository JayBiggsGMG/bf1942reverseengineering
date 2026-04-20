/*
 * Program: BF1942_r.exe
 * Function: FUN_006fc590
 * Entry: 006fc590
 * Naming: address-based
 */


bool FUN_006fc590(int *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined1 local_18 [3];
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_10;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"stream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"Engine\\RendTexture\\TextureHandlerTarga.cpp");
    FUN_006018db(3,local_34,0x15f,local_50);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  local_18[0] = (undefined1)param_2;
  local_15 = (undefined1)((ulonglong)param_2 >> 0x18);
  local_14 = (undefined1)((ulonglong)param_2 >> 0x20);
  local_13 = (undefined1)((ulonglong)param_2 >> 0x28);
  local_12 = (undefined1)((ulonglong)param_2 >> 0x30);
  local_10 = (undefined1)param_3;
  local_e = (undefined1)((uint)param_3 >> 0x10);
  local_d = (undefined1)((uint)param_3 >> 0x18);
  local_c = (undefined1)param_4;
  local_b = (undefined1)((uint)param_4 >> 8);
  local_a = (undefined1)((uint)param_4 >> 0x10);
  local_9 = (undefined1)((uint)param_4 >> 0x18);
  local_8 = (undefined1)param_5;
  local_7 = (undefined1)((ushort)param_5 >> 8);
  iVar1 = (**(code **)(*param_1 + 0x10))(local_18,0x12);
  return iVar1 == 0x12;
}


