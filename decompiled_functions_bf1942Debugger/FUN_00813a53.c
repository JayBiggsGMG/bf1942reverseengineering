/*
 * Program: BF1942_r.exe
 * Function: FUN_00813a53
 * Entry: 00813a53
 * Naming: address-based
 */


void FUN_00813a53(void)

{
  int iVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_174 [8];
  undefined4 uStack_16c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar1 = (**(code **)(*DAT_00d349e0 + 8))();
  if (iVar1 == -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AI\\AIConsole.cpp");
    iVar1 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Error: Number of behaviours must be set first");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    pbVar3 = local_24;
  }
  else {
    FUN_008124f0();
    if (local_8 == *(int *)(in_ECX + 0x14)) {
      (**(code **)(*DAT_00d349e0 + 8))();
      iVar1 = thunk_FUN_00494ed3();
      iVar6 = 0;
      iVar4 = (**(code **)(*DAT_00d349e0 + 8))();
      if (0 < iVar4) {
        do {
          *(undefined4 *)(iVar1 + iVar6 * 4) = 0;
          iVar6 = iVar6 + 1;
          iVar4 = (**(code **)(*DAT_00d349e0 + 8))();
        } while (iVar6 < iVar4);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_174,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      FUN_00811bc8(local_80);
      FUN_00810bc7();
      FUN_00813506();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
      puVar5 = (undefined4 *)FUN_008124f0();
      *(undefined4 *)(in_ECX + 0x1c) = *puVar5;
      goto LAB_00813c29;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AI\\AIConsole.cpp");
    iVar1 = FUN_006018db();
    pcVar2 = (char *)std::operator+((char *)local_5c,
                                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)"Error: behaviour modifier \'");
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_7c,pcVar2);
    uStack_16c = 0x813b58;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    pbVar3 = local_40;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
LAB_00813c29:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


