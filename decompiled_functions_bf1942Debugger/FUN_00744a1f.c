/*
 * Program: BF1942_r.exe
 * Function: FUN_00744a1f
 * Entry: 00744a1f
 * Naming: address-based
 */


undefined1 FUN_00744a1f(void)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 in_stack_00000020;
  int in_stack_00000024;
  undefined4 uStack_1c0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [56];
  uint local_8c;
  uint local_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [56];
  uint local_4c;
  uint local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [35];
  char local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
  iVar5 = in_stack_00000024 * 0x1c;
  iVar2 = *DAT_00c4d2a0;
  pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (&DAT_00d06230 + iVar5);
  std::operator+(local_28,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004);
  local_5 = (**(code **)(iVar2 + 0x2c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  iVar2 = *DAT_00c4d2a0;
  std::operator+(local_28,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004);
  cVar1 = (**(code **)(iVar2 + 0x2c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  if (local_5 == '\0') {
LAB_00744ad3:
    if (cVar1 != '\0') {
      cVar1 = FUN_00742e74();
      if (cVar1 != '\0') goto LAB_00744b15;
      iVar2 = *DAT_00c4d2a0;
      std::operator+(local_28,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)&stack0x00000004);
      (**(code **)(iVar2 + 0x14))();
      goto LAB_00744bd0;
    }
  }
  else {
    if (cVar1 != '\0') {
      if ((local_88 <= local_48) && ((local_48 != local_88 || (local_8c < local_4c))))
      goto LAB_00744ad3;
    }
LAB_00744b15:
    std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_1c0,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
    cVar1 = FUN_007449bc();
    if (cVar1 != '\0') {
      uVar4 = 1;
      goto LAB_00744bdb;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendDX8\\DX8ShaderManager.cpp");
    iVar2 = FUN_006018db();
    pcVar10 = "\"";
    pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004;
    pcVar7 = " \"";
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (&DAT_00d062a0 + iVar5);
    uStack_1c0 = 0x744b98;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Error opening ");
    pbVar3 = std::operator<<(pbVar3,pbVar6);
    pbVar3 = std::operator<<(pbVar3,pcVar7);
    pbVar3 = std::operator<<(pbVar3,pbVar8);
    pbVar3 = std::operator<<(pbVar3,pbVar9);
    std::operator<<(pbVar3,pcVar10);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
LAB_00744bd0:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  uVar4 = 0;
LAB_00744bdb:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar4;
}


