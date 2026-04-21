// Function: FUN_006cc0d0
// Address: 006cc0d0


undefined4 * __fastcall FUN_006cc0d0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_00922b48;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[9] = 1;
  uStack_4 = param_1;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 10));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x12));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x19));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x20));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x27));
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x32) = 1;
  param_1[0x33] = 0xbf800000;
  pbVar3 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)(param_1 + 0x34);
  iVar2 = 0x53;
  do {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (pbVar3);
    pbVar3 = pbVar3 + 0x1c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (param_1 + 0x279);
  iVar2 = 0x54;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
    pbVar4 = pbVar4 + 0x1c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pbVar3 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)(param_1 + 0x518);
  iVar2 = 0x53;
  do {
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              (pbVar3);
    pbVar3 = pbVar3 + 0x1c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (param_1 + 0x75d);
  iVar2 = 0x54;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
    pbVar4 = pbVar4 + 0x1c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00622f60((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_00622f60((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  iVar2 = FUN_0045baf0(0x14);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_006ed2d0(param_1);
  }
  param_1[2] = uVar1;
  iVar2 = FUN_0045baf0(0x1c);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_006ec3e0(param_1);
  }
  param_1[3] = uVar1;
  iVar2 = FUN_0045baf0(0x18);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_006ebc60(param_1);
  }
  param_1[4] = uVar1;
  iVar2 = FUN_0045baf0(0x1c);
  if (iVar2 != 0) {
    uVar1 = FUN_006eb140(param_1);
    param_1[5] = uVar1;
    return param_1;
  }
  param_1[5] = 0;
  return param_1;
}


