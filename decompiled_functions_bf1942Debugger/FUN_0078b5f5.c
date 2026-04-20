/*
 * Program: BF1942_r.exe
 * Function: FUN_0078b5f5
 * Entry: 0078b5f5
 * Naming: address-based
 */


void FUN_0078b5f5(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_140 [16];
  undefined4 uStack_130;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_124 [8];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(in_ECX + 0x34) != '\0') {
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\LoadMenu.cpp");
  uStack_118 = 0;
  uStack_11c = 0x78b643;
  iVar1 = FUN_006018db();
  uStack_118 = 0x78b656;
  iVar4 = param_1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "disconnectFromServerMessage: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(undefined1 *)(DAT_00c1c248 + 300) = 1;
  pcVar3 = DAT_00c1de90;
  pcVar3[0x100] = '\0';
  pcVar3[0x101] = '\0';
  pcVar3[0x102] = '\0';
  pcVar3[0x103] = '\0';
  FUN_0077be22();
  FUN_0077c7a9();
  *(undefined1 *)(in_ECX + 0x34) = 1;
  FUN_0077bbc6();
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  if (uVar2 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_124,param_2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_140,"ERROR_KICKED_FROM_SERVER");
    FUN_0077e219();
    goto LAB_0078b7dd;
  }
  switch(param_1) {
  default:
    pcVar3 = "ERROR_DISCONNECT_FROM_SERVER";
    break;
  case 2:
    pcVar3 = "ERROR_INVALID_CD_KEY";
    break;
  case 3:
    pcVar3 = "ERROR_CD_KEY_IN_USE";
    break;
  case 4:
    pcVar3 = "ERROR_KICKED_FROM_SERVER";
    break;
  case 5:
    pcVar3 = "ERROR_BANNED_FROM_SERVER";
    break;
  case 6:
    pcVar3 = "ERROR_INVALID_CD_KEY";
    goto LAB_0078b76e;
  case 7:
    pcVar3 = "ERROR_MESSAGE_CORRUPT_DATA";
LAB_0078b76e:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_124,pcVar3)
    ;
    FUN_0077e438();
    goto LAB_0078b7dd;
  case 8:
    pcVar3 = "ERROR_MESSAGE_CORRUPT_DATA";
    break;
  case 10:
    pcVar3 = "ERROR_MESSAGE_DATA_DIFFERS";
    break;
  case 0xb:
    pcVar3 = "INFO_MESSAGE_MAP_NOT_FOUND";
    break;
  case 0xc:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_124,"INFO_MESSAGE_MAP_NOT_FOUND_DOWNLOAD_QUESTION");
    FUN_0077e3c0();
    goto LAB_0078b7dd;
  case 0xd:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_124,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               DAT_00c1de90);
    goto LAB_0078b7d2;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_124,pcVar3);
LAB_0078b7d2:
  FUN_0077e1a1();
LAB_0078b7dd:
  *(undefined4 *)(in_ECX + 0x4c) = 0xffffffff;
  *(int *)(in_ECX + 0x38) = param_1;
  *(undefined1 *)(in_ECX + 0xb6) = 0;
  pcVar3 = DAT_00c1de90;
  pcVar3[600] = '\0';
  pcVar3[0x259] = '\0';
  pcVar3[0x25a] = '\0';
  pcVar3[0x25b] = '\0';
  pcVar3 = DAT_00c1de90;
  pcVar3[0x6dc] = -1;
  pcVar3[0x6dd] = -1;
  pcVar3[0x6de] = -1;
  pcVar3[0x6df] = -1;
  uStack_130 = 0x78b817;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffed8,"Default");
  FUN_0090cc95();
  FUN_0078b179();
  pcVar3 = DAT_00c1de90;
  pcVar3[0x2a8] = '\0';
  pcVar3[0x2a9] = '\0';
  pcVar3[0x2aa] = '\0';
  pcVar3[0x2ab] = '\0';
  pcVar3 = DAT_00c1de90;
  pcVar3[0x19c] = '\x02';
  pcVar3[0x19d] = '\0';
  pcVar3[0x19e] = '\0';
  pcVar3[0x19f] = '\0';
  pcVar3 = DAT_00c1de90;
  pcVar3[0x1c4] = '\0';
  pcVar3[0x1c5] = '\0';
  pcVar3[0x1c6] = '\0';
  pcVar3[0x1c7] = '@';
  return;
}


