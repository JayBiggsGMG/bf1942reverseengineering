/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00498e0d
 * Entry: 00402c7a
 * Naming: address-based
 */


undefined1 thunk_FUN_00498e0d(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 *in_stack_00000028;
  uint in_stack_0000003c;
  undefined1 auStack_148 [20];
  undefined4 uStack_134;
  undefined4 uStack_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_12c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_128;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_120;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_11c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_114;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_110;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  *(undefined4 *)(in_ECX + 0x98) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x9c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  thunk_FUN_00498d77();
  thunk_FUN_00498d77();
  thunk_FUN_00498d77();
  pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x498e71;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8,"");
  pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x498e7b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90,"");
  pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x498e85;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58,"");
  pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x498e8f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
  pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x498e9c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4,"");
  pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x498ea6;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74,"");
  pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x498eb0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac,"");
  pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x498eba;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,"");
  puVar4 = in_stack_00000028;
  if (in_stack_0000003c < 0x10) {
    puVar4 = &stack0x00000028;
  }
  puVar3 = param_2;
  if (in_stack_0000001c < 0x10) {
    puVar3 = &param_2;
  }
  iVar1 = *DAT_00c54414;
  pbStack_110 = abStack_c8;
  pbStack_114 = abStack_90;
  pbStack_118 = abStack_58;
  pbStack_11c = abStack_20;
  pbStack_120 = abStack_e4;
  pbStack_124 = abStack_74;
  pbStack_128 = abStack_ac;
  pbStack_12c = abStack_3c;
  FUN_00601cbf(auStack_148,"save/%s/%d/%s.con",puVar3,in_stack_00000020,puVar4);
  uStack_130 = thunk_FUN_0047629d(abStack_100);
  uStack_134 = 0x498f39;
  uVar2 = (**(code **)(iVar1 + 0x20))();
  uStack_134 = 0x498f47;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100);
  uStack_134 = 0x498f50;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  uStack_134 = 0x498f59;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac);
  uStack_134 = 0x498f62;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
  uStack_134 = 0x498f6e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
  uStack_134 = 0x498f77;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  uStack_134 = 0x498f80;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  uStack_134 = 0x498f89;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90);
  uStack_134 = 0x498f95;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
  uStack_134 = 0x498f9e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_1);
  uStack_134 = 0x498fa7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return uVar2;
}


