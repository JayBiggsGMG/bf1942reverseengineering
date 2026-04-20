/*
 * Program: BF1942_r.exe
 * Function: FUN_007b8240
 * Entry: 007b8240
 * Naming: address-based
 */


void FUN_007b8240(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  int in_ECX;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  if (DAT_00c24f28 == (int *)0x0) {
    return;
  }
  local_10 = (**(code **)(*DAT_00c24f28 + 0x10))(2);
  local_14 = (**(code **)(*DAT_00c24f28 + 0x10))(1);
  local_c = (**(code **)(*DAT_00c285dc + 0x20))();
  iVar2 = (**(code **)(*DAT_00c06104 + 0x84))();
  if (iVar2 == 1) {
    *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x2c) + 0x1c) = 2;
    *(undefined1 *)(in_ECX + 0x31) = 0;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_a4,&DAT_00af43a8,*(undefined4 *)(local_10 + 8));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (DAT_00c1de90 + 0x628),pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
    iVar2 = **(int **)(DAT_00c1de90 + 0x644);
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (DAT_00c1de90 + 0x628));
    (**(code **)(iVar2 + 0x54))(*(undefined4 *)(in_ECX + 4),pcVar5);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_dc,&DAT_00af43a8,*(undefined4 *)(local_14 + 8));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (DAT_00c1de90 + 0x5c8),pbVar4);
    pbVar4 = local_dc;
LAB_007b86c3:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
    iVar2 = **(int **)(DAT_00c1de90 + 0x5e4);
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (DAT_00c1de90 + 0x5c8));
    (**(code **)(iVar2 + 0x54))(*(undefined4 *)(in_ECX + 4),pcVar5);
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 == 3) {
        *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x2c) + 0x1c) = 1;
        *(undefined1 *)(in_ECX + 0x31) = 0;
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_c0,&DAT_00af43a8,*(undefined4 *)(local_10 + 0x20));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (DAT_00c1de90 + 0x628),pbVar4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
        iVar2 = **(int **)(DAT_00c1de90 + 0x644);
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(DAT_00c1de90 + 0x628));
        (**(code **)(iVar2 + 0x54))(*(undefined4 *)(in_ECX + 4),pcVar5);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_f8,&DAT_00af43a8,*(undefined4 *)(local_14 + 0x20));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (DAT_00c1de90 + 0x5c8),pbVar4);
        pbVar4 = local_f8;
        goto LAB_007b86c3;
      }
      if ((iVar2 < 4) || (5 < iVar2)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,"BFMenu\\Score.cpp");
        iVar2 = FUN_006018db(2,local_50,0xe3,local_34);
        iVar3 = (**(code **)(*DAT_00c06104 + 0x84))();
        this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Unknwon GamePlayMode: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        goto LAB_007b86f4;
      }
    }
    *(undefined1 *)(in_ECX + 0x31) = 1;
    iVar2 = (**(code **)(*DAT_00c06104 + 0x84))();
    if ((iVar2 == 4) || (cVar1 = thunk_FUN_00496dca(), cVar1 != '\0')) {
      *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x2c) + 0x1c) = 3;
    }
    else {
      *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x2c) + 0x1c) = 1;
    }
    local_8 = *(int *)(local_10 + 0x48);
    if (local_8 < 0) {
      local_8 = 0;
    }
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_6c,&DAT_00af43a8,local_8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (DAT_00c1de90 + 0x628),pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    iVar2 = **(int **)(DAT_00c1de90 + 0x644);
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (DAT_00c1de90 + 0x628));
    (**(code **)(iVar2 + 0x54))(*(undefined4 *)(in_ECX + 4),pcVar5);
    uVar6 = local_c;
    if ((local_c != 0) && (*(int *)(local_c + 0xac) == 2)) {
      local_c = (**(code **)(*DAT_00c06104 + 0xfc))(2);
      FUN_007b7f01((float)local_8,(float)(int)local_c);
    }
    local_8 = *(int *)(local_14 + 0x48);
    if (local_8 < 0) {
      local_8 = 0;
    }
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_88,&DAT_00af43a8,local_8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (DAT_00c1de90 + 0x5c8),pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    iVar2 = **(int **)(DAT_00c1de90 + 0x5e4);
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (DAT_00c1de90 + 0x5c8));
    (**(code **)(iVar2 + 0x54))(*(undefined4 *)(in_ECX + 4),pcVar5);
    if ((uVar6 != 0) && (*(int *)(uVar6 + 0xac) == 1)) {
      local_c = (**(code **)(*DAT_00c06104 + 0xfc))(1);
      FUN_007b7f01((float)local_8,(float)(int)local_c);
    }
    iVar2 = (**(code **)(*DAT_00c285d4 + 0x7c))();
    local_8 = 0;
    local_18 = 0;
    local_c = 0;
    iVar3 = thunk_FUN_0049cdff();
    if (iVar3 != 0) {
      piVar8 = *(int **)(iVar2 + 4);
      do {
        iVar2 = *(int *)(*piVar8 + 0x4c);
        iVar3 = *(int *)(*piVar8 + 400);
        if ((iVar3 == 1) && (*(char *)(iVar2 + 0x304) == '\0')) {
          local_18 = local_18 + 1;
        }
        else if ((iVar3 == 2) && (*(char *)(iVar2 + 0x304) == '\0')) {
          local_8 = local_8 + 1;
        }
        local_c = local_c + 1;
        piVar8 = piVar8 + 1;
        uVar6 = thunk_FUN_0049cdff();
      } while (local_c < uVar6);
    }
    iVar2 = 0;
    if (0 < *(int *)(*(int *)(DAT_00d0a410 + 0x2c) + 0x14)) {
      puVar7 = (undefined4 *)(in_ECX + 0x34);
      do {
        *puVar7 = 0;
        iVar2 = iVar2 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar2 < *(int *)(*(int *)(DAT_00d0a410 + 0x2c) + 0x14));
    }
    if (0 < local_8) {
      puVar7 = (undefined4 *)(in_ECX + 0x34);
      for (iVar2 = local_8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = 2;
        puVar7 = puVar7 + 1;
      }
    }
    iVar2 = 0;
    if (0 < local_18) {
      do {
        iVar3 = *(int *)(*(int *)(DAT_00d0a410 + 0x2c) + 0x14) - iVar2;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(in_ECX + 0x30 + iVar3 * 4) = 1;
      } while (iVar2 < local_18);
    }
  }
LAB_007b86f4:
  *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x3c) + 0x10) = *(undefined4 *)(local_10 + 0x4c);
  *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x3c) + 0xc) = *(undefined4 *)(local_14 + 0x4c);
  cVar1 = thunk_FUN_004a978e();
  if (cVar1 == '\0') {
    *(undefined1 *)(in_ECX + 0x5c) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x31) = 0;
    *(undefined1 *)(in_ECX + 0x5c) = 0;
  }
  return;
}


