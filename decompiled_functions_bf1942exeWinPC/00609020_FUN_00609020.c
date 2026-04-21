// Function: FUN_00609020
// Address: 00609020


undefined4 * __thiscall FUN_00609020(undefined4 *param_1,short param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_00668340();
  iVar6 = (int)param_2;
  *param_1 = &PTR_LAB_00914b0c;
  param_1[0x15] = 0;
  puVar1 = (undefined4 *)FUN_0045baf0();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else if (-1 < iVar6 + -1) {
    puVar4 = (undefined1 *)((int)puVar1 + 0x11);
    iVar2 = iVar6;
    do {
      puVar4[1] = 0xff;
      *puVar4 = 0xff;
      puVar4[-1] = 0xff;
      puVar4[2] = 0xff;
      puVar4 = puVar4 + 0x14;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  param_1[0x14] = puVar1;
  for (uVar5 = iVar6 * 5 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_38,"SimpleGraphLines");
  (**(code **)(*DAT_009a99d4 + 0x14))(local_38,0,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffb8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  uVar3 = (**(code **)(*DAT_009a99d4 + 0x1c))(2,DAT_00914bd8,*(short *)(param_1 + 0xb) + 4);
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
    param_1[0x15] = 0;
  }
  param_1[0x15] = uVar3;
  (**(code **)(*DAT_009a99d4 + 0x18))();
  return param_1;
}


