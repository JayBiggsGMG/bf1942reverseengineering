// Function: FUN_00446150
// Address: 00446150


void FUN_00446150(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [20];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_34;
  undefined *puStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (DAT_00971ea8 == '\0') {
    FUN_00583840();
    puStack_30 = (undefined *)0x1;
    pbStack_34 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_50,"Settings/PBClient.con");
    uStack_38 = FUN_00445c40(local_1c);
    uStack_3c = 0x446199;
    cVar1 = FUN_00583a20();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    if (cVar1 != '\0') {
      puStack_30 = (undefined *)0x4461be;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1c,"game.clientPunkBuster ");
      puStack_30 = (undefined *)0x4461c8;
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      pbStack_34 = local_1c;
      puStack_30 = &DAT_008d2074;
      uStack_38 = 0x4461ef;
      FUN_00580eb0();
      puStack_30 = (undefined *)0x4461fc;
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      FUN_00583870();
    }
    FUN_00583850();
  }
  return;
}


