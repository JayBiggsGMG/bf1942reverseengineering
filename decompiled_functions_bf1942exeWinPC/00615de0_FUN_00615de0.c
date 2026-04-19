// Function: FUN_00615de0
// Address: 00615de0


undefined4 __thiscall
FUN_00615de0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *pcVar7;
  int local_104;
  undefined4 local_100;
  undefined1 local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if ((*(int *)(param_1 + 0x150) != 0) &&
     ((*(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x150)) / 0xc == 2)) {
    return 1;
  }
  local_104 = FUN_006157f0(param_2);
  if (local_104 == 0) {
    return 0;
  }
  if ((((*(char *)(param_1 + 6) != '\0') || (*(char *)(param_1 + 7) != '\0')) ||
      (*(char *)(param_1 + 8) != '\0')) && (*(int *)(local_104 + 0x1c) != 0)) {
    FUN_0066b5a0(*(char *)(param_1 + 6),*(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 8));
  }
  local_fc = param_4;
  local_100 = param_3;
  FUN_005506d0(&local_104);
  if ((*(int *)(param_1 + 0x150) != 0) &&
     ((*(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x150)) / 0xc == 1)) {
    uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (param_2,"1p",0);
    if (uVar2 != *(uint *)npos_exref) {
      FUN_005506d0(&local_104);
      **(undefined4 **)(param_1 + 0x150) = 0;
    }
  }
  if (*(int *)(param_1 + 0x150) != 0) {
    if ((*(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x150)) / 0xc == 2) {
      uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )(*(int *)(param_1 + 0x150) + 0xc),"/3P",0);
      if (uVar2 != *(uint *)npos_exref) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
        iVar1 = *(int *)(param_1 + 0x150);
        iVar3 = FUN_005821a0(4,local_f8,0,local_dc);
        pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (iVar1 + 0xc);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x130);
        pcVar7 = " state:";
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),
                                 "3P animation used on 1P animation group error. path:");
        pbVar4 = std::operator<<(pbVar4,pbVar6);
        pbVar4 = std::operator<<(pbVar4,pcVar7);
        std::operator<<(pbVar4,pbVar5);
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      }
    }
  }
  return 1;
}


