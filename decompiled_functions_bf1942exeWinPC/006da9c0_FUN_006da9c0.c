// Function: FUN_006da9c0
// Address: 006da9c0


undefined4 __fastcall FUN_006da9c0(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [8];
  undefined4 uStack_4c;
  undefined4 uStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [8];
  undefined4 uStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  uint uStack_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*DAT_00a6bd20 == 0) {
    return 0;
  }
  if (((*(int *)(DAT_00973ab8 + 0x6dc) != -1) &&
      (*(int *)(*(int *)(DAT_00a5c630 + 0x38) + 0x4c) != 0)) && (*(int *)(param_1 + 100) == 0)) {
    *(undefined4 *)(param_1 + 100) = 1;
    uStack_24 = 0x6daa0f;
    FUN_006a5250();
    return 1;
  }
  if (*(int *)(param_1 + 100) == 2) {
    *(undefined4 *)(param_1 + 100) = 0;
  }
  if (*(char *)(param_1 + 0x72) != '\0') {
    *(undefined4 *)(param_1 + 0x74) = 1;
    uStack_24 = 0x6daa3c;
    FUN_006a5250();
    return 1;
  }
  uStack_24 = 0x6daa4b;
  FUN_006dd3e0();
  uStack_24 = 0x6daa59;
  FUN_006d6450();
  uStack_24 = 0x6daa64;
  FUN_006a5210();
  uStack_24 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
  *(uint *)(param_1 + 0x68) = uStack_24;
  if (DAT_0095f8d4 == 0) {
    pcStack_2c = (char *)0x6daa89;
    pcStack_28 = (char *)uStack_24;
    uStack_24 = (uint)*(byte *)(param_1 + 0x70);
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    uStack_4c = 0x6daa95;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_44,pbVar1);
    FUN_006da3b0();
    return 1;
  }
  pcStack_28 = (char *)0x6daaaf;
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  pcStack_28 = (char *)0x6daab7;
  pcStack_28 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar1);
  pbStack_30 = local_1c;
  pcStack_2c = "+continueCampaign 1 +campaignProfile %s +campaignId %d +newCampaign 1";
  uStack_34 = 0x6daac7;
  FUN_00580eb0();
  uStack_44 = 0x6daad7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58,local_1c);
  FUN_00454dd0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  return 1;
}


