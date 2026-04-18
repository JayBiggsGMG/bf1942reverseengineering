// Function: FUN_0065f5c0
// Address: 0065f5c0


void __fastcall FUN_0065f5c0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uStack_64;
  undefined4 uStack_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  uStack_54 = 0x65f5d5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
  uStack_54 = 0x65f5e4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
  uStack_54 = 0;
  uStack_58 = 0;
  pbStack_5c = local_38;
  uStack_60 = 0x65f5fd;
  (**(code **)(*DAT_009a99d4 + 0x14))();
  uStack_60 = 0x65f607;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
  uStack_60 = 0x65f611;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  uStack_60 = 4;
  uStack_64 = 0x41;
  uVar1 = (**(code **)(*DAT_009a99d4 + 0x1c))(1);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  (**(code **)(*DAT_009a99d4 + 0x18))();
  puVar2 = (undefined4 *)0x0;
  (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(&uStack_64,0,0x40);
  *puVar2 = 0xbf800000;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0xff00ff00;
  puVar2[4] = 0x3f800000;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0xff00ff00;
  puVar2[8] = 0;
  puVar2[9] = 0xbf800000;
  puVar2[10] = 0;
  puVar2[0xb] = 0xff00ff00;
  uStack_64 = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0x3f800000;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0xff00ff00;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(1);
  return;
}


