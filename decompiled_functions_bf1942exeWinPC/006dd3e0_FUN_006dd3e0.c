// Function: FUN_006dd3e0
// Address: 006dd3e0


void __fastcall FUN_006dd3e0(int param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar2;
  undefined1 auStack_70 [20];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_54;
  char *pcStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_00583840();
  pcStack_50 = (char *)0x2;
  pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_0069b790("SinglePlayerSettings.con");
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (this);
  FUN_00580eb0(auStack_70,"%s/%s/%s","Settings/Profiles",pcVar2);
  uStack_58 = FUN_00445c40(local_38);
  uStack_5c = 0x6dd442;
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (cVar1 != '\0') {
    pcStack_50 = (char *)0x6dd465;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"rem *** SinglePlayerSettings ***\n\n");
    pcStack_50 = (char *)0x6dd46f;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    pbStack_54 = local_38;
    pcStack_50 = "Game.setSkirmishAiSkill %d\n";
    uStack_58 = 0x6dd48f;
    FUN_00580eb0();
    pcStack_50 = (char *)0x6dd49c;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    pbStack_54 = local_38;
    pcStack_50 = "Game.setSkirmishBotRatio %d\n";
    uStack_58 = 0x6dd4bc;
    FUN_00580eb0();
    pcStack_50 = (char *)0x6dd4c9;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    pbStack_54 = local_38;
    pcStack_50 = "Game.setSkirmishNrOfLives %d\n";
    uStack_58 = 0x6dd4e9;
    FUN_00580eb0();
    pcStack_50 = (char *)0x6dd4f6;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    pbStack_54 = local_38;
    pcStack_50 = "Game.setSkirmishTeam %d\n";
    uStack_58 = 0x6dd513;
    FUN_00580eb0();
    pcStack_50 = (char *)0x6dd520;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    if (*DAT_00a6bd20 != 0) {
      pcStack_50 = (char *)0x6dd545;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(*DAT_00a6bd20 + 0x1c));
      pcStack_50 = (char *)0x6dd556;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*(int *)(param_1 + 0xc) + 0x2c),local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      pcStack_50 = (char *)0x6dd571;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(*(int *)(param_1 + 0xc) + 0x2c));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                (local_38);
      pbStack_54 = local_1c;
      pcStack_50 = "Game.setSavedSkirmishMap %s\n";
      uStack_58 = 0x6dd58b;
      FUN_00580eb0();
      pcStack_50 = (char *)0x6dd598;
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    }
    pbStack_54 = local_1c;
    pcStack_50 = "Game.setSkirmishDifficulty %d\n\n";
    uStack_58 = 0x6dd5c2;
    FUN_00580eb0();
    pcStack_50 = (char *)0x6dd5cf;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_54 = local_1c;
    pcStack_50 = "Game.setCampaignAiSkill %d\n";
    uStack_58 = 0x6dd5ef;
    FUN_00580eb0();
    pcStack_50 = (char *)0x6dd5fc;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_54 = local_1c;
    pcStack_50 = "Game.setCampaignBotRatio %d\n";
    uStack_58 = 0x6dd61c;
    FUN_00580eb0();
    pcStack_50 = (char *)0x6dd629;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_54 = local_1c;
    pcStack_50 = "Game.setCampaignNrOfLives %d\n";
    uStack_58 = 0x6dd649;
    FUN_00580eb0();
    pcStack_50 = (char *)0x6dd656;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pbStack_54 = local_1c;
    pcStack_50 = "Game.setCampaignDifficulty %d\n";
    uStack_58 = 0x6dd676;
    FUN_00580eb0();
    pcStack_50 = (char *)0x6dd683;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    FUN_00583870();
  }
  FUN_00583850();
  return;
}


