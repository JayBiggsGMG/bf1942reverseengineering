/*
 * Program: BF1942_r.exe
 * Function: FUN_00686e4a
 * Entry: 00686e4a
 * Naming: address-based
 */


void FUN_00686e4a(void)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  size_t sVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  int local_c;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    return;
  }
  FUN_00604db6();
  cVar1 = FUN_00605358(in_ECX,2,0,0);
  if (cVar1 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
    iVar4 = FUN_006018db(2,local_4c,0x22f,local_30);
    pbVar10 = in_ECX;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "addFile:");
    std::operator<<(pbVar5,pbVar10);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                      (in_ECX,'\\',*(uint *)npos_exref);
    if (uVar6 == *(uint *)npos_exref) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                (in_ECX,'/',*(uint *)npos_exref);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              (in_ECX,(uint)local_a0,0);
    pcVar11 = (char *)std::operator+((char *)local_68,
                                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      *)"console.workingPath ");
    uVar7 = std::operator+(local_84,pcVar11);
    FUN_00605306(uVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    local_c = 0;
    local_14 = 0;
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      cVar1 = FUN_00605176(local_30,10);
      if (cVar1 == '\0') {
        iVar4 = local_c + 1;
        bVar3 = 3 < local_c;
        local_c = iVar4;
        if (bVar3) goto code_r0x0068702c;
      }
      else {
        local_c = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,(char *)&PTR_LAB_00b67000);
        sVar9 = strlen((char *)&PTR_LAB_00b67000);
        iVar4 = FUN_00601d13(sVar9);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        if ((((iVar4 != 0) && (bVar3 = std::operator==(local_30,"\r\n"), !bVar3)) &&
            (bVar3 = std::operator==(local_30,"\r"), !bVar3)) &&
           (bVar3 = std::operator==(local_30,"\n"), !bVar3)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_68,"include");
          sVar9 = strlen("include");
          iVar4 = FUN_00601d13(sVar9);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
          if (iVar4 == 0) {
            strlen("include");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (local_30);
            sVar9 = strlen("include");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            substr(local_30,(uint)local_bc,sVar9 + 1);
            std::operator+(local_84,local_a0);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
            FUN_00686e4a();
            pcVar11 = (char *)std::operator+((char *)local_d8,
                                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              *)"console.workingPath ");
            uVar7 = std::operator+(local_110,pcVar11);
            FUN_00605306(uVar7);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
            pbVar10 = local_84;
          }
          else {
            uVar7 = std::operator+(local_f4,(char *)local_30);
            FUN_00605306(uVar7);
            pbVar10 = local_f4;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar10);
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      local_14 = local_14 + 1;
    } while( true );
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_30,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
  iVar4 = FUN_006018db(2,local_30,0x22b,local_4c);
  uVar2 = (**(code **)(*DAT_00c4d2a0 + 0x10))();
  pcVar11 = " exists: ";
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                           "addFile could not open:");
  pbVar5 = std::operator<<(pbVar5,in_ECX);
  pbVar5 = std::operator<<(pbVar5,pcVar11);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,(bool)uVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  pbVar10 = local_4c;
LAB_006870ad:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar10);
  FUN_00604dbc();
  return;
code_r0x0068702c:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_84,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
  iVar8 = FUN_006018db(2,local_84,0x242,local_68);
  pcVar11 = " lines written";
  iVar4 = local_14;
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                           "Done: ");
  pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar4);
  std::operator<<(pbVar5,pcVar11);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  pbVar10 = local_a0;
  goto LAB_006870ad;
}


