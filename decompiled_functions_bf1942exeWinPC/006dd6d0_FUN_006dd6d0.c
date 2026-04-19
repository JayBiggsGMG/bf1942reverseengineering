// Function: FUN_006dd6d0
// Address: 006dd6d0


void __fastcall FUN_006dd6d0(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar2;
  undefined1 auStack_160 [20];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_140;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_138;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_12c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_128;
  undefined4 local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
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
  undefined1 local_1c [28];
  
  if (*(int *)(DAT_00a6bd20 + 4) != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    local_104 = *(undefined4 *)(iVar1 + 100);
    local_100 = *(undefined4 *)(iVar1 + 0x68);
    local_110 = *(undefined4 *)(param_1 + 0x10);
    local_108 = *(undefined4 *)(iVar1 + 0x70);
  }
  pbStack_128 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6dd729;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
  pbStack_128 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6dd73b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,"");
  pbStack_128 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6dd74a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4,"");
  pbStack_128 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6dd759;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,"");
  pbStack_128 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6dd76b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
  pbStack_128 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6dd77a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,"");
  pbStack_128 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6dd789;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc,"");
  pbStack_128 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6dd79b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
  iVar1 = *DAT_009a9420;
  pbStack_128 = local_54;
  pbStack_12c = local_8c;
  pbStack_130 = local_c4;
  pbStack_134 = local_e0;
  pbStack_138 = local_38;
  pbStack_13c = local_a8;
  pbStack_140 = local_fc;
  pbStack_144 = local_70;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_0069b790("SinglePlayerSettings.con");
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (this);
  FUN_00580eb0(auStack_160,"%s/%s/%s","Settings/Profiles",pcVar2);
  uStack_148 = FUN_00445ad0(local_1c);
  uStack_14c = 0x6dd82d;
  (**(code **)(iVar1 + 0x20))();
  uStack_14c = 0x6dd83a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
  uStack_14c = 0x6dd847;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98);
  uStack_14c = 0x6dd851;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffedc);
  uStack_14c = 0x6dd85b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
  uStack_14c = 0x6dd868;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  uStack_14c = 0x6dd872;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_108);
  uStack_14c = 0x6dd87c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
  uStack_14c = 0x6dd889;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4);
  uStack_14c = 0x6dd896;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  *(bool *)(*(int *)(param_1 + 0xc) + 0x7c) = *(int *)(*(int *)(param_1 + 0xc) + 0x78) == 1;
  *(bool *)(*(int *)(param_1 + 8) + 0x60) = *(int *)(*(int *)(param_1 + 8) + 0x5c) == 1;
  if (*(int *)(DAT_00a6bd20 + 4) != 0) {
    *(undefined4 *)(param_1 + 0x10) = local_110;
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
     (*(int *)(param_1 + 0xc) + 100) = pbStack_12c;
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
     (*(int *)(param_1 + 0xc) + 0x68) = pbStack_128;
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
     (*(int *)(param_1 + 0xc) + 0x6c) = pbStack_134;
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
     (*(int *)(param_1 + 0xc) + 0x70) = pbStack_130;
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
     (*(int *)(param_1 + 0xc) + 0x78) = pbStack_138;
  }
  return;
}


