/*
 * Program: BF1942_r.exe
 * Function: FUN_00689544
 * Entry: 00689544
 * Naming: address-based
 */


undefined1 FUN_00689544(int *param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined1 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_194 [8];
  undefined4 uStack_18c;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [40];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [40];
  
  FUN_00601920();
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*param_1 + 0x14))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,pbVar2);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_00c285d8 + 0x54))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,pbVar2);
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (local_54);
  if (uVar3 == 0) {
    iVar4 = (**(code **)(*param_1 + 0xc))();
    if (iVar4 == 0x9474) {
      (**(code **)(*param_1 + 0x14))();
      pcVar7 = "Objects/Effects/";
    }
    else {
      (**(code **)(*param_1 + 0x14))();
      pcVar7 = "Objects/";
    }
    uStack_18c = 0x6895da;
    pcVar7 = (char *)std::operator+((char *)local_2c,
                                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)pcVar7);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_70,pcVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_54,pbVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_8c,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
  uStack_18c = 0x68963e;
  iVar4 = FUN_006018db();
  pbVar2 = local_54;
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                           "saveTemplate to:");
  std::operator<<(pbVar5,pbVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  uVar3 = (**(code **)(*param_1 + 0x20))();
  if ((uVar3 & 1) == 0) {
LAB_006897b7:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_70,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
    uStack_18c = 0x6897e5;
    iVar4 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "saveTemplate fails");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  else {
    (**(code **)(*param_1 + 0x14))();
    cVar1 = FUN_006019d8();
    if (cVar1 == '\0') goto LAB_006897b7;
    FUN_00604db6();
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                      (local_54,'\\',*(uint *)npos_exref);
    if (uVar3 == *(uint *)npos_exref) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                (local_54,'/',*(uint *)npos_exref);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              (local_54,(uint)local_8c,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_194,local_8c);
    FUN_00686d95();
    uStack_18c = 0x68970c;
    cVar1 = FUN_00605358();
    if (cVar1 != '\0') {
      FUN_006050aa();
      FUN_00687e84();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
      FUN_00604dbc();
      uVar6 = 1;
      goto LAB_00689811;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
    uStack_18c = 0x68973e;
    iVar4 = FUN_006018db();
    pbVar2 = local_54;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "could not write:");
    std::operator<<(pbVar5,pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
    FUN_00604dbc();
  }
  uVar6 = 0;
LAB_00689811:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
  FUN_00601bd1();
  thunk_FUN_00494f9e();
  return uVar6;
}


