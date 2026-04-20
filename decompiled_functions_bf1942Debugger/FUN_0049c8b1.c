/*
 * Program: BF1942_r.exe
 * Function: FUN_0049c8b1
 * Entry: 0049c8b1
 * Naming: address-based
 */


undefined1 FUN_0049c8b1(int *param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2ec [8];
  undefined4 uStack_2e4;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char local_2b8 [448];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  char *local_34;
  int local_30;
  char *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  char local_18 [15];
  undefined1 local_9;
  char local_8;
  char cStack_7;
  
  local_9 = 0;
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2ec,"Settings/Profile.con");
  thunk_FUN_0047629d(local_50);
  cStack_7 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  if (cStack_7 == '\0') {
LAB_0049ccd8:
    FUN_00604dbc();
    return local_9;
  }
  iVar1 = FUN_00605003();
  pcVar2 = (char *)thunk_FUN_00494ed3();
  local_34 = pcVar2;
  FUN_00604dd4();
  pcVar2[iVar1] = '\0';
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  local_18[0] = '\n';
  local_18[1] = '\0';
  while( true ) {
    pcVar2 = strtok(pcVar2,local_18);
    if (pcVar2 == (char *)0x0) goto LAB_0049ccc0;
    iVar1 = sscanf(pcVar2,"game.setProfile %s");
    if (iVar1 == 1) break;
    pcVar2 = (char *)0x0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_88,local_2b8);
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (local_88,"\"",0);
  while (uVar3 != 0xffffffff) {
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            find_first_of(local_88,"\"",0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
              (local_88,uVar3,1,"");
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (local_88,"\"",0);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_6c,"BFMainNewRend\\RenderSetup.cpp");
  iVar1 = FUN_006018db();
  pbVar5 = local_88;
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Located profile: ");
  std::operator<<(pbVar4,pbVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,"/");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"/");
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+((char *)local_dc,
                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)"Settings/Profiles");
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_6c,pbVar5);
  pcVar2 = (char *)std::operator+(local_50,pbVar5);
  std::operator+(local_c0,pcVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_50,"BFMainNewRend\\RenderSetup.cpp");
  iVar1 = FUN_006018db();
  pbVar5 = local_c0;
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Trying to open : ");
  std::operator<<(pbVar4,pbVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2ec,local_c0)
  ;
  thunk_FUN_0047629d(local_a4);
  cStack_7 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
  if (cStack_7 != '\0') {
    local_28 = FUN_00605003();
    local_2c = (char *)thunk_FUN_00494ed3();
    FUN_00604dd4();
    local_2c[local_28] = '\0';
    local_8 = '\n';
    cStack_7 = '\0';
    pcVar2 = local_2c;
    while (pcVar2 = strtok(pcVar2,&local_8), pcVar2 != (char *)0x0) {
      iVar1 = sscanf(pcVar2,"game.setDisplayMode %d %d %d");
      if (iVar1 == 3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,"BFMainNewRend\\RenderSetup.cpp");
        iVar6 = FUN_006018db();
        pcVar8 = " ";
        pcVar2 = "x";
        uStack_2e4 = 0x49cc33;
        iVar1 = local_1c;
        iVar7 = local_20;
        iVar9 = local_24;
        pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar6 + 0x40),"Found video mode: ");
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar1);
        pbVar4 = std::operator<<(pbVar4,pcVar2);
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar7);
        pbVar4 = std::operator<<(pbVar4,pcVar8);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar9);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        *param_1 = local_1c;
        param_1[1] = local_20;
        param_1[2] = local_24;
        param_1[3] = 0;
        local_9 = 1;
        *(bool *)(param_1 + 4) = *(char *)(local_30 + 0x38) == '\0';
        break;
      }
      pcVar2 = (char *)0x0;
    }
    thunk_FUN_00604d7c();
    thunk_FUN_00494f9e();
  }
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
LAB_0049ccc0:
  thunk_FUN_00604d7c();
  thunk_FUN_00494f9e();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  goto LAB_0049ccd8;
}


