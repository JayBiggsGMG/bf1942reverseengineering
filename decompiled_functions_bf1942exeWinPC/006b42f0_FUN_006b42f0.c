// Function: FUN_006b42f0
// Address: 006b42f0


void __thiscall
FUN_006b42f0(int param_1,undefined4 param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [16];
  undefined4 uStack_38;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [20];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(char *)(param_1 + 0x34) != '\0') {
    return;
  }
  *(undefined1 *)(DAT_00971eac + 300) = 1;
  pcVar2 = DAT_00973ab8;
  pcVar2[0x100] = '\0';
  pcVar2[0x101] = '\0';
  pcVar2[0x102] = '\0';
  pcVar2[0x103] = '\0';
  uStack_14 = 0x6b4326;
  FUN_006a55b0();
  uStack_14 = 1;
  uStack_18 = 0x6b4333;
  FUN_006a5da0();
  *(undefined1 *)(param_1 + 0x34) = 1;
  uStack_14 = 0x6b4342;
  FUN_006a5310();
  uStack_14 = 0x6b434e;
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_3);
  if (uVar1 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,param_3)
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_48,"ERROR_KICKED_FROM_SERVER");
    FUN_006a7570();
    goto LAB_006b446a;
  }
  switch(param_2) {
  default:
    pcVar2 = "ERROR_DISCONNECT_FROM_SERVER";
    break;
  case 2:
    pcVar2 = "ERROR_INVALID_CD_KEY";
    break;
  case 3:
    pcVar2 = "ERROR_CD_KEY_IN_USE";
    break;
  case 4:
    pcVar2 = "ERROR_KICKED_FROM_SERVER";
    break;
  case 5:
    pcVar2 = "ERROR_BANNED_FROM_SERVER";
    break;
  case 6:
    pcVar2 = "ERROR_INVALID_CD_KEY";
    goto LAB_006b43fb;
  case 7:
    pcVar2 = "ERROR_MESSAGE_CORRUPT_DATA";
LAB_006b43fb:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,pcVar2);
    FUN_006a77b0();
    goto LAB_006b446a;
  case 8:
    pcVar2 = "ERROR_MESSAGE_CORRUPT_DATA";
    break;
  case 10:
    pcVar2 = "ERROR_MESSAGE_DATA_DIFFERS";
    break;
  case 0xb:
    pcVar2 = "INFO_MESSAGE_MAP_NOT_FOUND";
    break;
  case 0xc:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_2c,"INFO_MESSAGE_MAP_NOT_FOUND_DOWNLOAD_QUESTION");
    FUN_006a7730();
    goto LAB_006b446a;
  case 0xd:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_2c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               DAT_00973ab8);
    goto LAB_006b445f;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,pcVar2);
LAB_006b445f:
  FUN_006a74f0();
LAB_006b446a:
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xb6) = 0;
  uStack_14 = 0;
  pcVar2 = DAT_00973ab8;
  pcVar2[600] = '\0';
  pcVar2[0x259] = '\0';
  pcVar2[0x25a] = '\0';
  pcVar2[0x25b] = '\0';
  pcVar2 = DAT_00973ab8;
  pcVar2[0x6dc] = -1;
  pcVar2[0x6dd] = -1;
  pcVar2[0x6de] = -1;
  pcVar2[0x6df] = -1;
  uStack_38 = 0x6b44a2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffd0,"Default");
  FUN_007f9830();
  *(undefined1 *)(param_1 + 0xb5) = 0;
  pcVar2 = DAT_00973ab8;
  pcVar2[0x2a8] = '\0';
  pcVar2[0x2a9] = '\0';
  pcVar2[0x2aa] = '\0';
  pcVar2[0x2ab] = '\0';
  pcVar2 = DAT_00973ab8;
  pcVar2[0x19c] = '\x02';
  pcVar2[0x19d] = '\0';
  pcVar2[0x19e] = '\0';
  pcVar2[0x19f] = '\0';
  pcVar2 = DAT_00973ab8;
  pcVar2[0x1c4] = '\0';
  pcVar2[0x1c5] = '\0';
  pcVar2[0x1c6] = '\0';
  pcVar2[0x1c7] = '@';
  return;
}


