/*
 * Program: BF1942_r.exe
 * Function: FUN_007b1d92
 * Entry: 007b1d92
 * Naming: address-based
 */


void FUN_007b1d92(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar2;
  int in_ECX;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined1 *local_6c;
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_58;
  char *pcStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  FUN_00604db6();
  pcStack_54 = (char *)0x2;
  pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_00772f4d("SinglePlayerSettings.con");
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (this);
  FUN_00601cbf(auStack_74,"%s/%s/%s","Settings/Profiles",pcVar2);
  uStack_5c = thunk_FUN_0047640c(local_24);
  uStack_60 = 0x7b1df4;
  cVar1 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (cVar1 != '\0') {
    pcStack_54 = (char *)0x7b1e15;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"rem *** SinglePlayerSettings ***\n\n");
    pcStack_54 = (char *)0x7b1e1e;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbStack_58 = local_24;
    pcStack_54 = "Game.setSkirmishAiSkill %d\n";
    uStack_5c = 0x7b1e3b;
    FUN_00601cbf();
    pcStack_54 = (char *)0x7b1e47;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbStack_58 = local_24;
    pcStack_54 = "Game.setSkirmishBotRatio %d\n";
    uStack_5c = 0x7b1e64;
    FUN_00601cbf();
    pcStack_54 = (char *)0x7b1e70;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbStack_58 = local_24;
    pcStack_54 = "Game.setSkirmishNrOfLives %d\n";
    uStack_5c = 0x7b1e8d;
    FUN_00601cbf();
    pcStack_54 = (char *)0x7b1e99;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbStack_58 = local_24;
    pcStack_54 = "Game.setSkirmishTeam %d\n";
    uStack_5c = 0x7b1eb3;
    FUN_00601cbf();
    pcStack_54 = (char *)0x7b1ebf;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    if (*DAT_00d16f88 != 0) {
      local_6c = auStack_68;
      uStack_70 = 0x7b1edc;
      thunk_FUN_0046ffdd();
      local_6c = (undefined1 *)0x7b1ee4;
      FUN_007b1c72();
      pcStack_54 = (char *)0x7b1ef4;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(*(int *)(in_ECX + 0xc) + 0x2c));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                (local_24);
      pbStack_58 = local_40;
      pcStack_54 = "Game.setSavedSkirmishMap %s\n";
      uStack_5c = 0x7b1f0c;
      FUN_00601cbf();
      pcStack_54 = (char *)0x7b1f18;
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    pbStack_58 = local_40;
    pcStack_54 = "Game.setSkirmishDifficulty %d\n\n";
    uStack_5c = 0x7b1f3e;
    FUN_00601cbf();
    pcStack_54 = (char *)0x7b1f4a;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbStack_58 = local_40;
    pcStack_54 = "Game.setCampaignAiSkill %d\n";
    uStack_5c = 0x7b1f67;
    FUN_00601cbf();
    pcStack_54 = (char *)0x7b1f73;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbStack_58 = local_40;
    pcStack_54 = "Game.setCampaignBotRatio %d\n";
    uStack_5c = 0x7b1f90;
    FUN_00601cbf();
    pcStack_54 = (char *)0x7b1f9c;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbStack_58 = local_40;
    pcStack_54 = "Game.setCampaignNrOfLives %d\n";
    uStack_5c = 0x7b1fb9;
    FUN_00601cbf();
    pcStack_54 = (char *)0x7b1fc5;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbStack_58 = local_40;
    pcStack_54 = "Game.setCampaignDifficulty %d\n";
    uStack_5c = 0x7b1fe2;
    FUN_00601cbf();
    pcStack_54 = (char *)0x7b1fee;
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    thunk_FUN_00604d7c();
  }
  FUN_00604dbc();
  return;
}


