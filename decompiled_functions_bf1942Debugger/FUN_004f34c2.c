/*
 * Program: BF1942_r.exe
 * Function: FUN_004f34c2
 * Entry: 004f34c2
 * Naming: address-based
 */


undefined4 FUN_004f34c2(int param_1)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  undefined1 local_6c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [12];
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(int *)(in_ECX + 200) == -1) {
    return 0;
  }
  puVar1 = (undefined2 *)(in_ECX + 0xc0);
  piVar4 = (int *)FUN_004f2882(&local_8,puVar1);
  if (*piVar4 == *(int *)(in_ECX + 0xec)) {
    return 0;
  }
  FUN_00603f33();
  FUN_0060347b(local_6c);
  FUN_0060386e(0xc);
  local_8 = FUN_00603842();
  FUN_00603ae9(*(undefined4 *)(in_ECX + 200),0x20);
  uVar2 = *(undefined1 *)(in_ECX + 0x118);
  *(undefined1 *)(in_ECX + 0x118) = 0;
  FUN_00603ab1(uVar2);
  iVar5 = (**(code **)(*DAT_00c54380 + 0x28))(*puVar1);
  if (iVar5 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"BFMultiPlayer\\GhostManager.cpp");
    iVar6 = FUN_006018db(4,local_40,0x368,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                    "Control object not found");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  FUN_006043e2();
  if (*(int *)(**(int **)(*(int *)(iVar5 + 0x10) + 4) + 0x18) != 0) {
    piVar4 = (int *)thunk_FUN_0046e067();
    puVar7 = (undefined4 *)(**(code **)(*piVar4 + 0x34))();
    local_28 = puVar7[2];
    local_2c = puVar7[1];
    local_30 = *puVar7;
    FUN_00604d29(&local_30,0x3f800000);
    FUN_0060339e(&local_30);
  }
  FUN_00603903(*puVar1,0x10);
  if ((*(int *)(in_ECX + 0xd4) == -1) || (*(int *)(in_ECX + 0xe0) < 1)) {
    FUN_00603ab1(0);
    iVar5 = (*(int *)(in_ECX + 0xdc) + 1) % 8;
    cVar3 = (**(code **)(*DAT_00c54380 + 0x40))(iVar5 * 0x402 + *(int *)(in_ECX + 0xd8),*puVar1);
    if (cVar3 == '\0') {
      FUN_00603fdc();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"BFMultiPlayer\\GhostManager.cpp");
      iVar5 = FUN_006018db(4,local_24,0x38b,local_5c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Failed to get baseLine");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      this = local_5c;
    }
    else {
      FUN_00603903(iVar5,3);
      FUN_0060347b(local_34);
      cVar3 = (**(code **)(*DAT_00c54380 + 0x30))(param_1,*puVar1,0,3,0);
      if (cVar3 != '\0') {
        *(int *)(in_ECX + 0xdc) = iVar5;
        *(int *)(in_ECX + 0xd0) = iVar5;
        *(undefined4 *)(in_ECX + 0xe0) = DAT_00bfc6f4;
        goto LAB_004f382a;
      }
      FUN_00603fdc();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_5c,"BFMultiPlayer\\GhostManager.cpp");
      iVar6 = FUN_006018db(0,local_5c,0x39c,local_24);
      pcVar10 = "Failed to write correctionData to stream";
      iVar5 = *(int *)(in_ECX + 0xc);
      pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                               "Conn: ");
      pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar5);
      std::operator<<(pbVar8,pcVar10);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      this = local_24;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  }
  else {
    FUN_00603ab1(1);
    FUN_00603903(*(undefined4 *)(in_ECX + 0xd4),3);
    FUN_0060347b(local_34);
    cVar3 = (**(code **)(*DAT_00c54380 + 0x44))
                      (param_1,*puVar1,*(int *)(in_ECX + 0xd4) * 0x402 + *(int *)(in_ECX + 0xd8),0,3
                       ,0);
    if (cVar3 != '\0') {
      *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 0xe0) + -1;
LAB_004f382a:
      iVar5 = FUN_00603842();
      uVar9 = iVar5 - local_8;
      FUN_00603e0b(local_6c);
      if (0xfff < uVar9) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_5c,"BFMultiPlayer\\GhostManager.cpp");
        iVar5 = FUN_006018db(4,local_5c,0x3ee,local_24);
        uVar11 = uVar9;
        pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"control object size is to big!!! ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,uVar11);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      FUN_00603903(uVar9,0xc);
      FUN_00603d70();
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_006033c1();
        return 1;
      }
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined1 *)(param_1 + 0x20) = 0;
    }
    FUN_00603fdc();
  }
  FUN_006043e2();
  return 0;
}


