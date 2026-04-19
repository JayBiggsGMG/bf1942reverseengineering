// Function: FUN_00499920
// Address: 00499920


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00499920(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined1 local_115;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  *param_1 = &PTR_FUN_008d99d8;
  param_1[2] = 1;
  param_1[4] = 0;
  FUN_007bc620(&local_115,&local_115);
  FUN_007bc620(&local_115,&local_115);
  FUN_007bc620(&local_115,&local_115);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x22) = 0;
  iVar2 = FUN_0045baf0(0xc);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[0x24] = iVar2;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  FUN_007bc620(&local_115,&local_115);
  fVar1 = _DAT_008d98cc;
  param_1[0x2e] = -_DAT_008d98cc;
  param_1[0x31] = 0xffffffff;
  param_1[0x32] = 0xffffffff;
  param_1[0x33] = 0xffffffff;
  param_1[0x34] = 0xffffffff;
  param_1[0x35] = 0xffffffff;
  param_1[0x2f] = fVar1;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  FUN_004984a0(&local_115,&local_115);
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  FUN_00497180(*(undefined4 *)(param_1[0xd] + 4));
  *(undefined4 *)(param_1[0xd] + 4) = param_1[0xd];
  param_1[0xe] = 0;
  *(undefined4 *)param_1[0xd] = param_1[0xd];
  *(undefined4 *)(param_1[0xd] + 8) = param_1[0xd];
  FUN_00723ee0(0,0);
  iVar2 = FUN_0045baf0(0x2010);
  param_1[0x36] = iVar2;
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar2 = FUN_005821a0(4,local_f8,0,local_114);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_dc,"Failed to allocate baseLine date");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
  }
  return param_1;
}


