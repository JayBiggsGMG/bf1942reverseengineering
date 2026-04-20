/*
 * Program: BF1942_r.exe
 * Function: FUN_007872d5
 * Entry: 007872d5
 * Naming: address-based
 */


void FUN_007872d5(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int in_ECX;
  int *piVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  bool bVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  char *pcVar17;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [12];
  tagRECT local_2c;
  int local_1c [5];
  HWND local_8;
  
  if (*(char *)(DAT_00c1c248 + 0x2dc) == '\0') {
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_38,"BFMenu\\VideoOptions.cpp");
  iVar3 = FUN_006018db();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "applyVideoOptions");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  if (*(int *)(in_ECX + 0x54) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffec4,"INFO_MESSAGE_PLEASE_WAIT");
    FUN_0077e348();
  }
  *(undefined1 *)(DAT_00c1c248 + 0x4d0) = *(undefined1 *)(in_ECX + 0x12);
  thunk_FUN_00472dbc();
  iVar3 = *(int *)(in_ECX + 0x14);
  if (iVar3 == 1) {
    (**(code **)(*DAT_00c54454 + 0x68))();
    DAT_00bfdb6c = 0x3e99999a;
LAB_00787412:
    (**(code **)(*DAT_00c549c4 + 0x188))();
  }
  else {
    if (iVar3 == 2) {
      (**(code **)(*DAT_00c54454 + 0x68))();
      DAT_00bfdb6c = 0x3f000000;
      goto LAB_00787412;
    }
    if (iVar3 == 3) {
      (**(code **)(*DAT_00c54454 + 0x68))();
      DAT_00bfdb6c = 0x3f800000;
      goto LAB_00787412;
    }
  }
  iVar3 = FUN_007859ce();
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_007859ce();
    (**(code **)(*piVar4 + 0x48))();
  }
  iVar3 = *(int *)(in_ECX + 0x20);
  if (iVar3 == 1) {
    uVar1 = 0x3e99999a;
  }
  else if (iVar3 == 2) {
    uVar1 = 0x3f000000;
  }
  else {
    if (iVar3 != 3) goto LAB_00787468;
    uVar1 = 0x3f800000;
  }
  *(undefined4 *)(DAT_00c1c248 + 0x4cc) = uVar1;
LAB_00787468:
  (**(code **)(**(int **)(in_ECX + 4) + 0x48))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_54,"BFMenu\\VideoOptions.cpp");
  iVar5 = FUN_006018db();
  iVar3 = *(int *)(in_ECX + 0x3c);
  pcVar17 = " ";
  iVar16 = *(int *)(in_ECX + 0x38);
  pcVar15 = " ";
  iVar14 = *(int *)(in_ECX + 0x34);
  pcVar13 = " ";
  iVar12 = *(int *)(in_ECX + 0x30);
  pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                           "Setting video mode to: ");
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar12);
  pbVar6 = std::operator<<(pbVar6,pcVar13);
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar14);
  pbVar6 = std::operator<<(pbVar6,pcVar15);
  pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar16);
  pbVar6 = std::operator<<(pbVar6,pcVar17);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  piVar4 = (int *)(**(code **)(*DAT_00c549c4 + 0x30))();
  piVar7 = local_1c;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar7 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar7 = piVar7 + 1;
  }
  if ((((local_1c[0] != *(int *)(in_ECX + 0x30)) || (local_1c[1] != *(int *)(in_ECX + 0x34))) ||
      (local_1c[2] != *(int *)(in_ECX + 0x38))) ||
     ((cVar2 = thunk_FUN_00472e32(), cVar2 != '\0' && (local_1c[3] != *(int *)(in_ECX + 0x3c))))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"BFMenu\\VideoOptions.cpp");
    iVar3 = FUN_006018db();
    uVar8 = local_1c[3] != *(int *)(in_ECX + 0x3c);
    uVar9 = local_1c[2] != *(int *)(in_ECX + 0x38);
    uVar10 = local_1c[1] != *(int *)(in_ECX + 0x34);
    bVar11 = local_1c[0] != *(int *)(in_ECX + 0x30);
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Applyvidmode if: ");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,bVar11);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar6,(bool)uVar10);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,(bool)uVar9)
    ;
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,(bool)uVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    if (*(int **)(DAT_00c1c248 + 0xc4) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(DAT_00c1c248 + 0xc4) + 8))();
    }
    if (piVar4 == (int *)0x0) {
      local_8 = (HWND)0x0;
    }
    else {
      local_8 = (HWND)(**(code **)(*piVar4 + 0x3c))();
    }
    if (local_8 != (HWND)0x0) {
      GetWindowRect(local_8,&local_2c);
      local_2c.right = local_2c.right + (*(int *)(in_ECX + 0x30) - local_1c[0]);
      local_2c.bottom = local_2c.bottom + (*(int *)(in_ECX + 0x34) - local_1c[1]);
      SetWindowPos(local_8,(HWND)0x0,0,0,local_2c.right - local_2c.left,
                   local_2c.bottom - local_2c.top,0x316);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"BFMenu\\VideoOptions.cpp");
    iVar5 = FUN_006018db();
    iVar3 = *(int *)(in_ECX + 0x3c);
    pcVar17 = " ";
    iVar16 = *(int *)(in_ECX + 0x38);
    pcVar15 = " ";
    iVar14 = *(int *)(in_ECX + 0x34);
    pcVar13 = " ";
    iVar12 = *(int *)(in_ECX + 0x30);
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Video mode set to: ");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar12);
    pbVar6 = std::operator<<(pbVar6,pcVar13);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar14);
    pbVar6 = std::operator<<(pbVar6,pcVar15);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar16);
    pbVar6 = std::operator<<(pbVar6,pcVar17);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    local_1c[0] = *(int *)(in_ECX + 0x30);
    local_1c[1] = *(int *)(in_ECX + 0x34);
    local_1c[2] = *(int *)(in_ECX + 0x38);
    local_1c[3] = *(int *)(in_ECX + 0x3c);
    (**(code **)(*DAT_00c549c4 + 0x2c))();
    cVar2 = thunk_FUN_00472e32();
    if (cVar2 != '\0') {
      piVar4 = (int *)(**(code **)(*DAT_00c549c4 + 0x30))();
      piVar7 = local_1c;
      for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar7 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar7 = piVar7 + 1;
      }
      *(int *)(in_ECX + 0x3c) = local_1c[3];
    }
  }
  FUN_00787030();
  *(undefined4 *)(*(int *)(DAT_00c1de90 + 0x4bc) + 0x44) = *(undefined4 *)(in_ECX + 0x30);
  FUN_008e4715();
  FUN_00692cd6();
  if (*(int *)(DAT_00c1c248 + 0x2d8) != 0) {
    thunk_FUN_0049c34f();
  }
  return;
}


