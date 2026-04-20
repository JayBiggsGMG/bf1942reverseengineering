/*
 * Program: BF1942_r.exe
 * Function: FUN_007faa2a
 * Entry: 007faa2a
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_007faa2a(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char *pcVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int in_ECX;
  int in_stack_00000024;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar2 = in_stack_00000024;
  if (in_stack_00000024 == 6) {
    pcVar1 = (char *)std::operator+((char *)local_20,
                                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)"Error: Template \'");
    std::operator+(param_1,pcVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008);
    return param_1;
  }
  FUN_007f9965(&stack0x00000024,&stack0x00000008);
  if (in_stack_00000024 == *(int *)(in_ECX + 8)) {
    iVar4 = thunk_FUN_00494e6c(0x10);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_007fafe6(iVar2);
    }
    if (iVar4 != 0) {
      piVar5 = (int *)FUN_007fa6b4(&stack0x00000008);
      *piVar5 = iVar4;
      *(int *)(*(int *)(in_ECX + 0x24) + iVar2 * 4) = iVar4;
      puVar6 = (undefined4 *)FUN_007f9965(&stack0x00000024,&stack0x00000008);
      *(undefined4 *)(in_ECX + 0x10) = *puVar6;
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*DAT_00c54414 + 0x7c))();
      if (*(int *)(pbVar7 + 0x14) != 0) {
        this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_007fa715(*(int *)(in_ECX + 0x10) + 0x28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (this,pbVar7);
      }
      pcVar1 = "KitTemplate \'";
      goto LAB_007fac90;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"newTemplate != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AI\\KitTemplateManager.cpp");
    iVar2 = FUN_006018db(3,local_20,0x34,local_3c);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Failed to create kit ");
    std::operator<<(pbVar3,pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AI\\KitTemplateManager.cpp");
    iVar2 = FUN_006018db(2,local_20,0x39,local_3c);
    pcVar1 = "\' already exists";
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Template \'");
    pbVar3 = std::operator<<(pbVar3,pbVar7);
    std::operator<<(pbVar3,pcVar1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  else {
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\KitTemplateManager.cpp");
    iVar2 = FUN_006018db(2,local_3c,0x2d,local_20);
    pcVar1 = "\' already exists";
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Template \'");
    pbVar3 = std::operator<<(pbVar3,pbVar7);
    std::operator<<(pbVar3,pcVar1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  pcVar1 = "Error: Template \'";
LAB_007fac90:
  pcVar1 = (char *)std::operator+((char *)local_20,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)pcVar1);
  std::operator+(param_1,pcVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return param_1;
}


