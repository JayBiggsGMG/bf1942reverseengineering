// Function: FUN_00647c80
// Address: 00647c80


undefined4 __thiscall
FUN_00647c80(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if (*(int *)(param_1 + 0x28) != 0) {
    _BinkClose_4(*(int *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x4c),param_2);
  if (DAT_00959c1c != '\0') {
    DAT_00959c1c = '\0';
    iVar2 = FUN_008373b0();
    if ((iVar2 != 0) &&
       (iVar2 = _BinkSetSoundSystem_8(_BinkOpenDirectSound_4_exref,iVar2), iVar2 == 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      iVar2 = FUN_005821a0(4,local_dc,0,local_f8);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "couldn\'t set bink sound");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    }
  }
  *(undefined1 *)(param_1 + 0x2c) = 0;
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (param_2,"music/",0);
  if (uVar3 != *(uint *)npos_exref) {
    *(undefined1 *)(param_1 + 0x2c) = 1;
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    return 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,param_2);
  uVar5 = 0;
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_f8);
  uVar5 = _BinkOpen_8(pcVar4,uVar5);
  *(undefined4 *)(param_1 + 0x28) = uVar5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined4 *)(param_1 + 0x40) = 0xf;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x34) = 3;
    *(undefined4 *)(param_1 + 0x38) = 3;
    cVar1 = FUN_006479b0();
    if (cVar1 != '\0') {
      FUN_00647890();
      return 1;
    }
  }
  return 0;
}


