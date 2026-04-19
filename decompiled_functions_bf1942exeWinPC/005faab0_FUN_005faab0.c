// Function: FUN_005faab0
// Address: 005faab0


undefined4
FUN_005faab0(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_120;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_11c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_114;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_110;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_10c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_108;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_005f9c90();
  pbStack_108 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x5faace;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
  pbStack_108 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x5faadd;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,"");
  pbStack_108 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x5faaec;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4,"");
  pbStack_108 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x5faafb;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc,"");
  pbStack_108 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x5fab0d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
  pbStack_108 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x5fab1c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,"");
  pbStack_108 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x5fab2e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
  pbStack_108 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x5fab3d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,"");
  iVar1 = *DAT_009a9420;
  pbStack_108 = local_54;
  pbStack_10c = local_8c;
  pbStack_110 = local_c4;
  pbStack_114 = local_fc;
  pbStack_118 = local_38;
  pbStack_11c = local_a8;
  pbStack_120 = local_70;
  pbStack_124 = local_e0;
  uVar2 = std::operator+(local_1c,param_2);
  (**(code **)(iVar1 + 0x20))(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_108);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_124);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  (**(code **)(*DAT_0097d768 + 0x48))(0);
  return 1;
}


