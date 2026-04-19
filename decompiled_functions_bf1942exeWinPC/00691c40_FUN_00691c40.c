// Function: FUN_00691c40
// Address: 00691c40


undefined4 * __fastcall FUN_00691c40(char *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ac [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,param_1);
  iVar3 = FUN_0045baf0(0x78);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0069ad80(local_70);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,"/");
  FUN_004452f0(local_1c);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+((char *)local_38,
                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)"Font/");
  pcVar5 = (char *)std::operator+(local_54,pbVar4);
  std::operator+(local_a8,pcVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  cVar1 = (**(code **)(*DAT_009a2380 + 0x10))(local_a8);
  if (cVar1 == '\0') {
    pcVar5 = (char *)std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               (abStack_90,"Font/");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_c8,pcVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_ac,pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90);
    cVar1 = (**(code **)(*DAT_009a2380 + 0x10))(abStack_ac);
    if (cVar1 == '\0') goto LAB_00691e29;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (abStack_c8,"font/");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff1c,pbVar4);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8,"/");
    FUN_004452f0(abStack_58);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (abStack_3c,"font/");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_20,pbVar4);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(abStack_90,pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff1c,pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
LAB_00691e29:
  bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0xffffff1c,"");
  if (bVar2) {
    if (iVar3 != 0) {
      FUN_0069ac50();
      FUN_0045bb60(iVar3);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
    return (undefined4 *)0x0;
  }
  uVar8 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff1c);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(abStack_c8,(char *)(iVar3 + 0x58));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar4);
  iVar6 = FUN_00664aa0(uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
  if (iVar6 == 0) {
    if (iVar3 != 0) {
      FUN_0069ac50();
      FUN_0045bb60(iVar3);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(iVar6 + 0x5e) = 1;
  puVar7 = (undefined4 *)FUN_0045baf0(0x2c);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_006669a0(param_1);
    *puVar7 = &PTR_FUN_0091c274;
    puVar7[9] = 0;
    puVar7[10] = 0;
  }
  puVar7[9] = iVar6;
  puVar7[10] = iVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
  return puVar7;
}


