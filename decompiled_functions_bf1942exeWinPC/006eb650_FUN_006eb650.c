// Function: FUN_006eb650
// Address: 006eb650


undefined4 __fastcall FUN_006eb650(int param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [4];
  undefined4 uStack_68;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [8];
  undefined4 uStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_50;
  char *pcStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  *(undefined4 *)(param_1 + 0x10) = 0xbf800000;
  FUN_00583840();
  pcStack_4c = (char *)0x2;
  pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_6c,"Settings/Controls.con");
  pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00445c40(local_38);
  uStack_58 = 0x6eb697;
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if (cVar1 != '\0') {
    pbStack_50 = local_1c;
    pcStack_4c = "rem ** %s **\n";
    pbStack_54 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x6eb6bf;
    FUN_00580eb0();
    pcStack_4c = (char *)0x6eb6cc;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    pcStack_4c = "Default";
    pbStack_54 = local_1c;
    pbStack_50 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x925bcc;
    uStack_58 = 0x6eb6ef;
    FUN_00580eb0();
    pcStack_4c = (char *)0x6eb6fc;
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    FUN_00583870();
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    pcStack_4c = (char *)0x6eb725;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,pbVar2);
    uStack_68 = 0x6eb735;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_60,"Default");
    FUN_0069b590();
    FUN_006eae40();
    uStack_68 = 0x6eb757;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_60,local_38);
    FUN_0069b590();
    FUN_006eb1c0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  FUN_00583850();
  return 1;
}


