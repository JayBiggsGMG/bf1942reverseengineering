/*
 * Program: BF1942_r.exe
 * Function: FUN_007af19e
 * Entry: 007af19e
 * Naming: address-based
 */


undefined4 FUN_007af19e(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [12];
  undefined4 uStack_54;
  undefined4 uStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [8];
  undefined4 uStack_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_38;
  char *pcStack_34;
  char *pcStack_30;
  uint uStack_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*DAT_00d16f88 == 0) {
    return 0;
  }
  if (((*(int *)(DAT_00c1de90 + 0x6dc) == -1) ||
      (*(int *)(*(int *)(DAT_00d07898 + 0x38) + 0x4c) == 0)) || (*(int *)(in_ECX + 100) != 0)) {
    if (*(int *)(in_ECX + 100) == 2) {
      *(undefined4 *)(in_ECX + 100) = 0;
    }
    if (*(char *)(in_ECX + 0x72) == '\0') {
      uStack_2c = 0x7af210;
      FUN_007b1d92();
      uStack_2c = 0x7af21d;
      FUN_007ab7f3();
      uStack_2c = 0x7af228;
      FUN_0077baf2();
      uStack_2c = *(undefined4 *)(*(int *)(in_ECX + 8) + 0x10);
      *(uint *)(in_ECX + 0x68) = uStack_2c;
      if (DAT_00c06104 == 0) {
        pcStack_34 = (char *)0x7af24b;
        pcStack_30 = (char *)uStack_2c;
        uStack_2c = (uint)*(byte *)(in_ECX + 0x70);
        pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00772f4d();
        uStack_54 = 0x7af257;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_4c,pbVar1);
        FUN_007aecc3();
        return 1;
      }
      pcStack_30 = (char *)0x7af26c;
      pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00772f4d();
      pcStack_30 = (char *)0x7af274;
      pcStack_30 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(pbVar1);
      pbStack_38 = local_20;
      pcStack_34 = "+continueCampaign 1 +campaignProfile %s +campaignId %d +newCampaign 1";
      uStack_3c = 0x7af283;
      FUN_00601cbf();
      uStack_4c = 0x7af293;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_60,local_20);
      thunk_FUN_0048ca01();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return 1;
    }
    *(undefined4 *)(in_ECX + 0x74) = 1;
  }
  else {
    *(undefined4 *)(in_ECX + 100) = 1;
  }
  uStack_2c = 0x7af203;
  FUN_0077bb27();
  return 1;
}


