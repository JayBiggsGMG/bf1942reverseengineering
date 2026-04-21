// Function: FUN_00632c70
// Address: 00632c70


void __fastcall FUN_00632c70(int param_1)

{
  char cVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *_Str1;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_d8;
  int local_d4;
  int local_d0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [20];
  int local_b8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [56];
  int iStack_5c;
  int iStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  local_d4 = param_1;
  FUN_00581400(0x2f);
  if (local_b8 != 0) {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](local_cc,local_b8 - 1);
    if (*pcVar2 == '/') {
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               substr(local_cc,(uint)local_b0,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_cc,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
    }
  }
  *(undefined1 *)(param_1 + 0x2c) = 0;
LAB_00632ce0:
  local_d8 = FUN_006245d0(local_cc);
  if (local_d8 != *(int *)(param_1 + 0x14)) {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (local_d8 + 0xc));
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (local_cc);
    iVar4 = _stricmp(_Str1,pcVar2);
    if (-1 < iVar4) {
      piVar5 = &local_d8;
      goto LAB_00632d2b;
    }
  }
  local_d0 = *(int *)(param_1 + 0x14);
  piVar5 = &local_d0;
LAB_00632d2b:
  local_d8 = *piVar5;
  if (local_d8 == *(int *)(param_1 + 0x14)) {
LAB_00632e5d:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
    return;
  }
  puVar9 = *(undefined4 **)(local_d8 + 0x2c);
  do {
    if (puVar9 == *(undefined4 **)(local_d8 + 0x30)) goto LAB_00632e5d;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_1c,(char *)local_cc);
    uVar6 = std::operator+(local_b0,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
    cVar1 = (**(code **)(*DAT_009a2380 + 0x2c))(uVar6,local_94);
    iVar8 = iStack_58;
    iVar4 = iStack_5c;
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
      iVar4 = 0;
      iVar8 = 0;
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    if ((puVar9[10] != iVar4) || (puVar9[0xb] != iVar8)) {
      uVar6 = puVar9[8];
      puVar9[10] = iVar4;
      puVar9[0xb] = iVar8;
      iVar4 = *(int *)*puVar9;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_38,(char *)local_cc);
      uVar7 = std::operator+(abStack_54,pbVar3);
      (**(code **)(iVar4 + 0xc))(uVar7,uVar6);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
      if (*(char *)(local_d4 + 0x2c) != '\0') break;
    }
    puVar9 = puVar9 + 0xc;
  } while( true );
  *(undefined1 *)(local_d4 + 0x2c) = 0;
  param_1 = local_d4;
  goto LAB_00632ce0;
}


