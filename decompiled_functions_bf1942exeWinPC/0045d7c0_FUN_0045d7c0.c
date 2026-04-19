// Function: FUN_0045d7c0
// Address: 0045d7c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045d7c0(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  undefined4 uVar9;
  int extraout_EDX;
  bool bVar10;
  undefined4 unaff_retaddr;
  char *pcVar11;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  cVar2 = *(char *)(*(int *)(DAT_00a5f1a8 + 0x30) + 0x1c);
  if (*(int *)(param_1 + 0x148) == 0) {
    iVar3 = *(int *)(param_1 + 0xfc);
    if (((iVar3 != 0) ||
        (((_DAT_008c41ac < *(float *)(param_1 + 0x1c4) && (*(char *)(param_1 + 0x1bc) == '\0')) &&
         (*(int *)(param_1 + 0x2a8) != 2)))) &&
       (((iVar3 != 1 || (cVar2 == '\0')) &&
        ((*(char *)(DAT_00a5f1a8 + 0x50) == '\0' || (iVar3 != 1)))))) {
      bVar10 = false;
      if (iVar3 == 3) {
        if ((*(int *)(*(int *)(DAT_00a5f1a8 + 0x38) + 8) != 0) &&
           (cVar1 = FUN_0045d050(), iVar3 = extraout_EDX, cVar1 != '\0')) goto LAB_0045d8b3;
        bVar10 = iVar3 == 3;
      }
      if (((!bVar10) || (*(int *)(*(int *)(DAT_00a5c630 + 0x38) + 0x4c) != 0)) &&
         ((iVar3 != 3 ||
          ((((iVar3 = *(int *)(DAT_00a5c630 + 0x38), *(int *)(iVar3 + 8) == 0 &&
             (*(int *)(iVar3 + 0x44) == 0)) &&
            ((*(int *)(iVar3 + 0x4c) != 4 || (*(int *)(iVar3 + 0x90) != 0)))) &&
           (*(int *)(*(int *)(DAT_00a5c630 + 0x38) + 0x4c) != 2)))))) goto LAB_0045d90b;
    }
LAB_0045d8b3:
    iVar3 = thunk_FUN_0045baf0(0xc);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(**(int **)(param_1 + 0x144) + 0x8c))("mouse_s2.tga");
      uVar4 = FUN_007eb000(uVar4);
    }
    uVar9 = *(undefined4 *)(param_1 + 0x144);
    *(undefined4 *)(param_1 + 0x148) = uVar4;
    FUN_007eb810();
    FUN_007ec7c0(uVar9,uVar4);
  }
LAB_0045d90b:
  if (((((((*(int *)(param_1 + 0x148) != 0) && (*(int *)(param_1 + 0xfc) != 0)) &&
         (*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb5) != '\0')) ||
        (*(int *)(param_1 + 0x19c) != 2)) ||
       (((iVar3 = *(int *)(param_1 + 0xfc), iVar3 == 0 &&
         (_DAT_008c41ac < *(float *)(param_1 + 0x1c4))) && (*(char *)(param_1 + 0x1bc) == '\0'))))
      || (((iVar3 == 1 && (cVar2 == '\0')) && (*(char *)(DAT_00a5f1a8 + 0x50) == '\0')))) ||
     ((((iVar3 == 3 && (iVar3 = *(int *)(DAT_00a5c630 + 0x38), *(int *)(iVar3 + 0x4c) == 1)) &&
       (*(int *)(iVar3 + 8) == 0)) && (*(int *)(iVar3 + 0x44) == 0)))) {
    uVar4 = *(undefined4 *)(param_1 + 0x144);
    *(undefined4 *)(param_1 + 0x148) = 0;
    FUN_007eb810();
    FUN_007ec7c0(uVar4,0);
  }
  if (*(char *)(param_1 + 0xfa) == '\0') {
    *(undefined1 *)(param_1 + 0xfa) = 1;
    iVar3 = FUN_007eb740("MapPath");
    if ((iVar3 != 0) && (piVar5 = (int *)FUN_0045d780(), piVar5 != (int *)0x0)) {
      puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x44))(0);
      (**(code **)(**(int **)(param_1 + 0x6e4) + 0x4c))(0,*puVar6);
      (**(code **)(*piVar5 + 0x4c))(0,*(undefined4 *)(param_1 + 0x6e4));
    }
  }
  iVar3 = *(int *)(param_1 + 0x100);
  if ((*(int *)(param_1 + 0xfc) == iVar3) || (iVar3 == -1)) goto LAB_0045dd93;
  if (iVar3 == 0) {
    uVar7 = 1;
LAB_0045da6b:
    if ((*(uint *)(param_1 + 0x850) & uVar7) == 0) {
      if (uVar7 == 1) {
        pcVar11 = "Battlefield";
LAB_0045daf3:
        FUN_007ebb80(pcVar11,0);
      }
      else if (uVar7 == 2) {
        FUN_007ebb80("InGame",0);
        iVar3 = FUN_007eb740("MapPath");
        if ((iVar3 != 0) && (piVar5 = (int *)FUN_0045d780(), piVar5 != (int *)0x0)) {
          puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x44))(0);
          (**(code **)(**(int **)(param_1 + 0x6e4) + 0x4c))(0,*puVar6);
          (**(code **)(*piVar5 + 0x4c))(0,*(undefined4 *)(param_1 + 0x6e4));
        }
      }
      else if (uVar7 == 4) {
        pcVar11 = "LoadMenu";
        goto LAB_0045daf3;
      }
    }
  }
  else {
    if (iVar3 == 1) {
      FUN_00602260(1);
      FUN_00602260(4);
      uVar7 = 2;
      goto LAB_0045da6b;
    }
    if (iVar3 == 3) {
      FUN_00602260(1);
      uVar7 = 4;
      goto LAB_0045da6b;
    }
  }
  *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0x100);
  if (*(int *)(param_1 + 0x100) == 0) {
    FUN_006c5580();
  }
  iVar3 = FUN_007eb740(&DAT_008d584c);
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
    iVar3 = FUN_005821a0(4,abStack_dc,0,abStack_f8);
    pcVar11 = (&PTR_s_BattlefieldMenu_009576a0)[*(int *)(param_1 + 0x100)];
    pcVar12 = " not found";
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Path::");
    pbVar8 = std::operator<<(pbVar8,pcVar11);
    std::operator<<(pbVar8,pcVar12);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
  }
  piVar5 = (int *)FUN_007e7130();
  iVar3 = FUN_007eb740((&PTR_s_BattlefieldMenu_009576a0)[*(int *)(param_1 + 0x100)]);
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
    iVar3 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
    pcVar11 = (&PTR_s_BattlefieldMenu_009576a0)[*(int *)(param_1 + 0x100)];
    pcVar12 = " not found";
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Path::");
    pbVar8 = std::operator<<(pbVar8,pcVar11);
    std::operator<<(pbVar8,pcVar12);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
  }
  iVar3 = FUN_007e7170();
  if ((piVar5 == (int *)0x0) || (iVar3 == 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
    iVar3 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "BFMenu::paint() path not found");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
  }
  else {
    (**(code **)(*piVar5 + 200))(iVar3,0,0,0,0,1);
  }
  if (*(int *)(param_1 + 0xfc) == 0) {
    iVar3 = thunk_FUN_0045baf0(0xc);
    if (iVar3 == 0) {
      uVar9 = 0;
    }
    else {
      uVar4 = (**(code **)(**(int **)(param_1 + 0x144) + 0x8c))("mouse_s2.tga");
      uVar9 = FUN_007eb000(uVar4);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x144);
    *(undefined4 *)(param_1 + 0x148) = uVar9;
    FUN_007eb810();
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x144);
    *(undefined4 *)(param_1 + 0x148) = 0;
    FUN_007eb810();
    uVar9 = 0;
  }
  FUN_007ec7c0(uVar4,uVar9);
  iVar3 = *(int *)(param_1 + 0xfc);
  if (iVar3 == 0) {
    FUN_006b1170();
  }
  else if ((iVar3 == 3) || (iVar3 == 1)) {
    FUN_006b1170();
  }
LAB_0045dd93:
  iVar3 = *(int *)(param_1 + 0x144);
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0xfc) == 0) {
      *(undefined4 *)(iVar3 + 0x4ac) = 1;
    }
    else {
      *(uint *)(iVar3 + 0x4ac) = (uint)(*(int *)(param_1 + 0xfc) != 1) * 2 + 2;
    }
    (**(code **)(**(int **)(param_1 + 0x144) + 0x4c))(*(undefined4 *)(DAT_00971eac + 0x184));
    (**(code **)(**(int **)(param_1 + 0x144) + 0x50))();
  }
  (**(code **)(**(int **)(DAT_00a5f1a8 + 0x30) + 0x18))(0);
  cVar2 = FUN_006a97f0();
  if ((cVar2 != '\0') && (*(int *)(param_1 + 0xfc) == 1)) {
    FUN_006e0380(unaff_retaddr);
  }
  cVar2 = FUN_006a9820();
  if ((cVar2 != '\0') && (*(int *)(param_1 + 0xfc) == 1)) {
    FUN_006de530(unaff_retaddr);
  }
  return;
}


