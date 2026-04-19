// Function: FUN_006da1d0
// Address: 006da1d0


undefined4 __fastcall FUN_006da1d0(int param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [20];
  undefined4 uStack_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [20];
  undefined4 uStack_68;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [8];
  undefined4 uStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_54;
  undefined4 uStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_006dd6d0();
  FUN_0044e000();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,"Bf1942/Game/CampaignMapList.con");
  uStack_50 = 2;
  pbStack_54 = local_1c;
  uStack_58 = 0x6da20d;
  FUN_00583a80();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  cVar1 = FUN_00583860();
  if (cVar1 == '\0') {
    FUN_00583850();
    return 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  uStack_50 = 0x6da259;
  cVar1 = FUN_00583960();
  while (cVar1 != '\0') {
    uStack_50 = 0x6da271;
    cVar1 = FUN_00583960();
    if (((cVar1 == '\0') ||
        (bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 empty(local_1c), bVar2)) ||
       (bVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                empty(local_38), bVar2)) break;
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (local_38);
    if (uVar3 != 0) {
      uVar3 = uVar3 - 1;
      while ((pcVar4 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::operator[](local_38,uVar3), *pcVar4 == '\r' ||
             (pcVar4 = std::
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       ::operator[](local_38,uVar3), *pcVar4 == ' '))) {
        uStack_50 = 0x6da2e3;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                  (local_38,uVar3,*(uint *)npos_exref);
      }
    }
    uStack_68 = 0x6da2f5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_60,"bf1942");
    uStack_84 = 0x6da305;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7c,"GPM_CQ");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_98,local_38);
    FUN_0044c2b0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    uStack_50 = 0x6da358;
    cVar1 = FUN_00583960();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  FUN_00583870();
  FUN_006d9bf0();
  iVar5 = FUN_007cfdb0();
  *(char *)(param_1 + 0x71) = '\x01' - (iVar5 != 1);
  FUN_00583850();
  return 1;
}


