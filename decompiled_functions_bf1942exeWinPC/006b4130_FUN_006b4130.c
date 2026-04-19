// Function: FUN_006b4130
// Address: 006b4130


void __fastcall FUN_006b4130(int param_1)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [16];
  undefined4 uStack_d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_cc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [4];
  undefined4 uStack_c4;
  undefined1 *puStack_c0;
  char *pcStack_bc;
  char *pcStack_b8;
  uint uStack_b4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [4];
  undefined1 local_54 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [56];
  
  *(undefined4 *)(DAT_00973ab8 + 0x6dc) = 2;
  uStack_b4 = (uint)*(byte *)(DAT_00973ab8 + 0x260);
  pcStack_b8 = (char *)0x6b4164;
  pcStack_b8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
  puStack_c0 = local_54;
  pcStack_bc = "+joinServer %s +isInternet %d";
  uStack_c4 = 0x6b4174;
  FUN_00580eb0();
  uStack_b4 = 0x6b4182;
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 0xc));
  if (bVar1) {
    uStack_d4 = 0x6b4196;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_cc,"");
    uStack_d4 = 0x6b41a9;
    (**(code **)(*DAT_0095f8d4 + 0x120))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff54," +reconnectPassword ");
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_74,abStack_58);
    std::operator+(abStack_ec,pbVar2);
    FUN_00454dd0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
    pbVar2 = abStack_c8;
  }
  else {
    uStack_d4 = 0x6b420f;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_cc,"");
    uStack_d4 = 0x6b4225;
    (**(code **)(*DAT_0095f8d4 + 0x120))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c," +reconnectPassword ");
    std::operator+((char *)abStack_74,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   " +password ");
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0xffffff54,abStack_58);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_90,pbVar2);
    std::operator+(abStack_ec,pbVar2);
    FUN_00454dd0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
    pbVar2 = abStack_58;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
  return;
}


