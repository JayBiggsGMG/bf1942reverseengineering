// Function: FUN_00668740
// Address: 00668740


undefined4 * __thiscall FUN_00668740(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_00692850(param_2,param_3);
  iVar5 = (int)(short)param_2 * (int)(short)param_3;
  iVar6 = iVar5 * 2;
  *param_1 = &PTR_LAB_0091a578;
  puVar1 = (undefined4 *)FUN_0045baf0(iVar5 * 0x28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else if (-1 < iVar6 + -1) {
    puVar3 = (undefined1 *)((int)puVar1 + 0x11);
    do {
      puVar3[1] = 0xff;
      *puVar3 = 0xff;
      puVar3[-1] = 0xff;
      puVar3[2] = 0xff;
      puVar3 = puVar3 + 0x14;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  param_1[0xc] = puVar1;
  for (uVar4 = (uint)(iVar5 * 0x28) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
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
  (**(code **)(*DAT_009a99d4 + 0x14))(local_38,0,0,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffb8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  uVar2 = (**(code **)(*DAT_009a99d4 + 0x1c))
                    (2,DAT_00914bd8,(int)*(short *)(param_1 + 8) * (int)(short)param_3 * 2);
  param_1[0xd] = uVar2;
  (**(code **)(*DAT_009a99d4 + 0x18))();
  return param_1;
}


