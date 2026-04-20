/*
 * Program: BF1942_r.exe
 * Function: FUN_00730534
 * Entry: 00730534
 * Naming: address-based
 */


void FUN_00730534(void)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  undefined4 *puVar9;
  code *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  pcVar10 = operator<<_exref;
  if (*(int *)(in_ECX + 0x1c) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"m_pSamples");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"Engine\\RendMisc\\SimpleBlockGraphD3D.cpp");
    iVar6 = FUN_006018db(3,local_50,0xb2,local_34);
    pcVar10 = operator<<_exref;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                    "No valid samples found!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  }
  if (*(int *)(in_ECX + 0x34) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"m_pBlockList");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"Engine\\RendMisc\\SimpleBlockGraphD3D.cpp");
    iVar6 = FUN_006018db(3,local_34,0xb3,local_50);
    (*pcVar10)(iVar6 + 0x40,"No valid blocklist VB found!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  if (*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 4)
      < 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,
               "(m_Dimensions.left+m_Dimensions.right+m_Dimensions.top+m_Dimensions.bottom) > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"Engine\\RendMisc\\SimpleBlockGraphD3D.cpp");
    iVar6 = FUN_006018db(3,local_34,0xb4,local_50);
    (*pcVar10)(iVar6 + 0x40,"No or invalid dimension!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  iVar6 = *(int *)(in_ECX + 0xc);
  iVar2 = *(int *)(in_ECX + 4);
  local_8 = (int)*(short *)(in_ECX + 0x20);
  fVar3 = (float)local_8;
  local_c = 0;
  cVar5 = (**(code **)(**(int **)(in_ECX + 0x34) + 0xc))(&local_c,0,0);
  if ((cVar5 == '\0') || (local_c == 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"lockres && pVertices");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"Engine\\RendMisc\\SimpleBlockGraphD3D.cpp");
    iVar7 = FUN_006018db(3,local_34,0xbc,local_50);
    (*pcVar10)(iVar7 + 0x40,"Failed to lock blocklist VB!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  local_14 = 0;
  local_10 = 0;
  if (0 < *(short *)(in_ECX + 0x20)) {
    do {
      local_18 = 0;
      if (0 < *(short *)(in_ECX + 0x22) * 2) {
        fVar4 = (float)local_10;
        iVar7 = (int)(short)local_14;
        local_8 = (((int)*(short *)(in_ECX + 0x2c) / (int)*(short *)(in_ECX + 0x22) + local_10) %
                  (int)*(short *)(in_ECX + 0x20)) * (int)*(short *)(in_ECX + 0x22) * 0x28;
        do {
          iVar8 = iVar7 * 0x14;
          puVar1 = (undefined4 *)(iVar8 + local_c);
          puVar9 = (undefined4 *)(*(int *)(in_ECX + 0x30) + local_8);
          *puVar1 = *puVar9;
          puVar1[1] = puVar9[1];
          puVar1[2] = puVar9[2];
          puVar1[3] = puVar9[3];
          *(undefined4 *)(iVar8 + 0x10 + local_c) =
               *(undefined4 *)(*(int *)(in_ECX + 0x30) + 0x10 + local_8);
          local_14 = local_14 + 1;
          iVar7 = (int)(short)local_14;
          *(float *)(iVar8 + local_c) =
               fVar4 * ((float)(iVar6 - iVar2) / fVar3) + *(float *)(iVar8 + local_c);
          if ((int)*(short *)(in_ECX + 0x22) * (int)*(short *)(in_ECX + 0x20) * 2 < iVar7) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_50,"pos <= (m_sXResolution*(m_sValuesBlock*2))");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_34,"Engine\\RendMisc\\SimpleBlockGraphD3D.cpp");
            iVar8 = FUN_006018db(3,local_34,0xd3,local_50);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                            "You fucked up this one real good, Tobbe!");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
          }
          local_18 = local_18 + 1;
          local_8 = local_8 + 0x14;
          pcVar10 = operator<<_exref;
        } while (local_18 < *(short *)(in_ECX + 0x22) * 2);
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(short *)(in_ECX + 0x20));
  }
  cVar5 = (**(code **)(**(int **)(in_ECX + 0x34) + 0x10))(1);
  if (cVar5 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"lockres")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"Engine\\RendMisc\\SimpleBlockGraphD3D.cpp");
    iVar6 = FUN_006018db(3,local_34,0xd8,local_50);
    (*pcVar10)(iVar6 + 0x40,"Failed to unlock blocklist VB!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  FUN_00695cfb();
  thunk_FUN_0049d9a2();
  FUN_0063e9db();
  FUN_005ef50d();
  FUN_00697d07();
  FUN_00696ab5();
  thunk_FUN_0049eae5(0,0);
  thunk_FUN_0049eae5(2,0);
  thunk_FUN_0049eed2(0,0);
  thunk_FUN_0049eed2(2,0);
  (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0x34),0);
  (**(code **)(*DAT_00c549c4 + 0x84))
            (2,0,(*(short *)(in_ECX + 0x20) + -1) * (int)*(short *)(in_ECX + 0x22) * 2);
  FUN_00695daa();
  return;
}


