/*
 * Program: BF1942_r.exe
 * Function: FUN_007b2020
 * Entry: 007b2020
 * Naming: address-based
 */


void FUN_007b2020(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar2;
  int in_ECX;
  undefined1 auStack_164 [20];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_148;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_140;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_138;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_12c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_118 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(DAT_00d16f88 + 4) != 0) {
    local_18 = *(undefined4 *)(in_ECX + 0x10);
    iVar1 = *(int *)(in_ECX + 0xc);
    local_10 = *(undefined4 *)(iVar1 + 100);
    local_8 = *(undefined4 *)(iVar1 + 0x68);
    local_c = *(undefined4 *)(iVar1 + 0x6c);
    local_14 = *(undefined4 *)(iVar1 + 0x70);
    local_1c = *(undefined4 *)(iVar1 + 0x78);
  }
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7b2071;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7b207b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7b2085;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7b208f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7b2099;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7b20a3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7b20ad;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7b20b7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4,"");
  iVar1 = *DAT_00c54414;
  pbStack_12c = local_e0;
  pbStack_130 = local_a8;
  pbStack_134 = local_70;
  pbStack_138 = local_54;
  pbStack_13c = local_fc;
  pbStack_140 = local_8c;
  pbStack_144 = local_38;
  pbStack_148 = local_c4;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_00772f4d("SinglePlayerSettings.con");
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (this);
  FUN_00601cbf(auStack_164,"%s/%s/%s","Settings/Profiles",pcVar2);
  uStack_14c = thunk_FUN_0047629d(local_118);
  uStack_150 = 0x7b2130;
  (**(code **)(iVar1 + 0x20))();
  uStack_150 = 0x7b213c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118);
  uStack_150 = 0x7b2145;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
  uStack_150 = 0x7b214e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  uStack_150 = 0x7b2157;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  uStack_150 = 0x7b2160;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
  uStack_150 = 0x7b2169;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  uStack_150 = 0x7b2172;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  uStack_150 = 0x7b217b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
  uStack_150 = 0x7b2184;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
  *(bool *)(*(int *)(in_ECX + 0xc) + 0x7c) = *(int *)(*(int *)(in_ECX + 0xc) + 0x78) == 1;
  *(bool *)(*(int *)(in_ECX + 8) + 0x60) = *(int *)(*(int *)(in_ECX + 8) + 0x5c) == 1;
  if (*(int *)(DAT_00d16f88 + 4) != 0) {
    *(undefined4 *)(in_ECX + 0x10) = local_18;
    *(undefined4 *)(*(int *)(in_ECX + 0xc) + 100) = local_10;
    *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x68) = local_8;
    *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x6c) = local_c;
    *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x70) = local_14;
    *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x78) = local_1c;
  }
  return;
}


