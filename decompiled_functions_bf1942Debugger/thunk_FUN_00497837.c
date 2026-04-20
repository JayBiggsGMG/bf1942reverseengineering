/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00497837
 * Entry: 0040a015
 * Naming: address-based
 */


void thunk_FUN_00497837(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int iVar9;
  int in_ECX;
  int extraout_EDX;
  bool bVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  int iStack_10;
  int *piStack_c;
  char cStack_5;
  
  cStack_5 = *(char *)(*(int *)(DAT_00d0a410 + 0x30) + 0x1c);
  if (*(int *)(in_ECX + 0x148) == 0) {
    iVar3 = *(int *)(in_ECX + 0xfc);
    if (((iVar3 != 0) ||
        (((0.0 < *(float *)(in_ECX + 0x1c4) && (*(char *)(in_ECX + 0x1bc) == '\0')) &&
         (*(int *)(in_ECX + 0x2a8) != 2)))) &&
       (((iVar3 != 1 || (cStack_5 == '\0')) &&
        ((*(char *)(DAT_00d0a410 + 0x50) == '\0' || (iVar3 != 1)))))) {
      bVar10 = false;
      if (iVar3 == 3) {
        if ((*(int *)(*(int *)(DAT_00d0a410 + 0x38) + 8) != 0) &&
           (cVar2 = thunk_FUN_00496dca(), iVar3 = extraout_EDX, cVar2 != '\0')) goto LAB_0049791f;
        bVar10 = iVar3 == 3;
      }
      if (((!bVar10) || (*(int *)(*(int *)(DAT_00d07898 + 0x38) + 0x4c) != 0)) &&
         ((iVar3 != 3 ||
          ((((iVar3 = *(int *)(DAT_00d07898 + 0x38), *(int *)(iVar3 + 8) == 0 &&
             (*(int *)(iVar3 + 0x44) == 0)) &&
            ((*(int *)(iVar3 + 0x4c) != 4 || (*(int *)(iVar3 + 0x90) != 0)))) &&
           (*(int *)(*(int *)(DAT_00d07898 + 0x38) + 0x4c) != 2)))))) goto LAB_00497975;
    }
LAB_0049791f:
    iVar3 = thunk_FUN_00494e6c(0xc);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("mouse_s2.tga");
      uVar4 = FUN_008fe902(uVar4);
    }
    uVar1 = *(undefined4 *)(in_ECX + 0x144);
    *(undefined4 *)(in_ECX + 0x148) = uVar4;
    FUN_008ff31e();
    FUN_0090025a(uVar1,uVar4);
  }
LAB_00497975:
  if (((((((*(int *)(in_ECX + 0x148) != 0) && (*(int *)(in_ECX + 0xfc) != 0)) &&
         (*(char *)(*(int *)(DAT_00d07898 + 0x38) + 0xb5) != '\0')) ||
        (*(int *)(in_ECX + 0x19c) != 2)) ||
       (((iVar3 = *(int *)(in_ECX + 0xfc), iVar3 == 0 && (0.0 < *(float *)(in_ECX + 0x1c4))) &&
        (*(char *)(in_ECX + 0x1bc) == '\0')))) ||
      (((iVar3 == 1 && (cStack_5 == '\0')) && (*(char *)(DAT_00d0a410 + 0x50) == '\0')))) ||
     ((((iVar3 == 3 && (iVar3 = *(int *)(DAT_00d07898 + 0x38), *(int *)(iVar3 + 0x4c) == 1)) &&
       (*(int *)(iVar3 + 8) == 0)) && (*(int *)(iVar3 + 0x44) == 0)))) {
    uVar4 = *(undefined4 *)(in_ECX + 0x144);
    *(undefined4 *)(in_ECX + 0x148) = 0;
    FUN_008ff31e();
    FUN_0090025a(uVar4,0);
  }
  if (*(char *)(in_ECX + 0xfa) == '\0') {
    *(char *)(in_ECX + 0xfa) = '\x01';
    iVar3 = FUN_008ff23e("MapPath");
    if ((iVar3 != 0) && (piVar5 = (int *)thunk_FUN_00497723(), piVar5 != (int *)0x0)) {
      puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x44))(0);
      (**(code **)(**(int **)(in_ECX + 0x6e4) + 0x4c))(0,*puVar6);
      (**(code **)(*piVar5 + 0x4c))(0,*(undefined4 *)(in_ECX + 0x6e4));
    }
  }
  iVar3 = *(int *)(in_ECX + 0x100);
  if ((*(int *)(in_ECX + 0xfc) == iVar3) || (iVar3 == -1)) goto LAB_00497f3e;
  if (iVar3 == 0) {
    uVar12 = 1;
LAB_00497abc:
    if ((*(uint *)(in_ECX + 0x850) & uVar12) == 0) {
      if (uVar12 == 1) {
        pcVar11 = "Battlefield";
LAB_00497b38:
        FUN_008ff631(pcVar11,0);
      }
      else if (uVar12 == 2) {
        FUN_008ff631("InGame",0);
        iVar3 = FUN_008ff23e("MapPath");
        if ((iVar3 != 0) && (piVar5 = (int *)thunk_FUN_00497723(), piVar5 != (int *)0x0)) {
          puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x44))(0);
          (**(code **)(**(int **)(in_ECX + 0x6e4) + 0x4c))(0,*puVar6);
          (**(code **)(*piVar5 + 0x4c))(0,*(undefined4 *)(in_ECX + 0x6e4));
        }
      }
      else if (uVar12 == 4) {
        pcVar11 = "LoadMenu";
        goto LAB_00497b38;
      }
    }
  }
  else {
    if (iVar3 == 1) {
      FUN_00692f98(1);
      FUN_00692f98(4);
      uVar12 = 2;
      goto LAB_00497abc;
    }
    if (iVar3 == 3) {
      FUN_00692f98(1);
      uVar12 = 4;
      goto LAB_00497abc;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,"BFMainNewRend\\BFMenu.cpp");
  iVar7 = FUN_006018db(0,abStack_2c,0x3a8,abStack_48);
  iVar3 = *(int *)(in_ECX + 0x100);
  pcVar11 = " to: ";
  iVar9 = *(int *)(in_ECX + 0xfc);
  pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                           "Switching from: ");
  pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar9);
  pbVar8 = std::operator<<(pbVar8,pcVar11);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
  *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0x100);
  if (*(int *)(in_ECX + 0x100) == 0) {
    FUN_0079bfb3();
  }
  iStack_10 = FUN_008ff23e(&DAT_00b0b694);
  if (iStack_10 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_48,"BFMainNewRend\\BFMenu.cpp");
    iVar3 = FUN_006018db(4,abStack_48,0x3b8,abStack_2c);
    pcVar13 = " not found";
    pcVar11 = (&PTR_s_BattlefieldMenu_00bfbd74)[*(int *)(in_ECX + 0x100)];
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Path::");
    pbVar8 = std::operator<<(pbVar8,pcVar11);
    std::operator<<(pbVar8,pcVar13);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  }
  piStack_c = (int *)thunk_FUN_00497761();
  iStack_10 = FUN_008ff23e((&PTR_s_BattlefieldMenu_00bfbd74)[*(int *)(in_ECX + 0x100)]);
  if (iStack_10 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_48,"BFMainNewRend\\BFMenu.cpp");
    iVar3 = FUN_006018db(4,abStack_48,0x3be,abStack_2c);
    pcVar13 = " not found";
    pcVar11 = (&PTR_s_BattlefieldMenu_00bfbd74)[*(int *)(in_ECX + 0x100)];
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Path::");
    pbVar8 = std::operator<<(pbVar8,pcVar11);
    std::operator<<(pbVar8,pcVar13);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  }
  iVar3 = thunk_FUN_0049779f();
  if ((piStack_c == (int *)0x0) || (iVar3 == 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_48,"BFMainNewRend\\BFMenu.cpp");
    iVar3 = FUN_006018db(4,abStack_48,0x3c8,abStack_2c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "BFMenu::paint() path not found");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  }
  else {
    (**(code **)(*piStack_c + 200))(iVar3,0,0,0,0,1);
  }
  if (*(int *)(in_ECX + 0xfc) == 0) {
    piStack_c = (int *)thunk_FUN_00494e6c(0xc);
    if (piStack_c == (int *)0x0) {
      iStack_10 = 0;
    }
    else {
      uVar4 = (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("mouse_s2.tga");
      iStack_10 = FUN_008fe902(uVar4);
    }
    piStack_c = *(int **)(in_ECX + 0x144);
    *(int *)(in_ECX + 0x148) = iStack_10;
    FUN_008ff31e();
    iVar3 = iStack_10;
  }
  else {
    piStack_c = *(int **)(in_ECX + 0x144);
    *(undefined4 *)(in_ECX + 0x148) = 0;
    FUN_008ff31e();
    iVar3 = 0;
  }
  FUN_0090025a(piStack_c,iVar3);
  iVar3 = *(int *)(in_ECX + 0xfc);
  if (iVar3 == 0) {
    FUN_0078783e();
  }
  else if ((iVar3 == 3) || (iVar3 == 1)) {
    FUN_0078785c();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_48,"BFMainNewRend\\BFMenu.cpp");
  iVar3 = FUN_006018db(0,abStack_48,0x3df,abStack_2c);
  pcVar11 = (&PTR_s_BattlefieldMenu_00bfbd74)[*(int *)(in_ECX + 0x100)];
  pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Changing to menu: ");
  std::operator<<(pbVar8,pcVar11);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_48,"BFMainNewRend\\BFMenu.cpp");
  iVar3 = *(int *)(*(int *)(DAT_00d0a410 + 0x38) + 8);
  iVar9 = FUN_006018db(0,abStack_48,0x3e0,abStack_2c);
  pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                           "mShowDebriefing: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
LAB_00497f3e:
  iVar3 = *(int *)(in_ECX + 0x144);
  if (iVar3 != 0) {
    if (*(int *)(in_ECX + 0xfc) == 0) {
      *(undefined4 *)(iVar3 + 0x4ac) = 1;
    }
    else {
      *(uint *)(iVar3 + 0x4ac) = (uint)(*(int *)(in_ECX + 0xfc) != 1) * 2 + 2;
    }
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x4c))(*(undefined4 *)(DAT_00c1c248 + 0x184));
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x50))();
  }
  (**(code **)(**(int **)(DAT_00d0a410 + 0x30) + 0x18))(0);
  cVar2 = FUN_00780148();
  if ((cVar2 != '\0') && (*(int *)(in_ECX + 0xfc) == 1)) {
    FUN_007b5101(param_1);
  }
  cVar2 = FUN_00780160();
  if ((cVar2 != '\0') && (*(int *)(in_ECX + 0xfc) == 1)) {
    FUN_007b2f52(param_1);
  }
  return;
}


