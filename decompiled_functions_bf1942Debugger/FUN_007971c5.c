/*
 * Program: BF1942_r.exe
 * Function: FUN_007971c5
 * Entry: 007971c5
 * Naming: address-based
 */


undefined4 FUN_007971c5(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a8 [16];
  undefined4 uStack_198;
  undefined4 uStack_194;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  undefined **_Str2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  FUN_008e8c9b();
  FUN_008e8c9b();
  FUN_008e531c();
  thunk_FUN_00417eca();
  FUN_00601e66();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  local_8 = (int *)0x0;
  if (*(undefined4 **)(DAT_00d16f88 + 0xc) != (undefined4 *)0x0) {
    local_8 = (int *)**(undefined4 **)(DAT_00d16f88 + 0xc);
  }
  if (local_8 != *(int **)(DAT_00d16f88 + 0xc)) {
    do {
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_8[2];
      bVar1 = std::operator==(local_78,"xpack1");
      if ((bVar1) || (bVar1 = std::operator==(local_78,"xpack2"), bVar1)) {
        pbVar9 = local_78;
        thunk_FUN_0046fffb();
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601e66();
        bVar1 = std::operator!=(pbVar2,pbVar9);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
        if (!bVar1) goto LAB_007972a8;
      }
      else {
LAB_007972a8:
        piVar3 = (int *)0x0;
        if (*(undefined4 **)(pbVar7 + 0x78) != (undefined4 *)0x0) {
          piVar3 = (int *)**(undefined4 **)(pbVar7 + 0x78);
        }
        if (piVar3 != *(int **)(pbVar7 + 0x78)) {
          do {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(piVar3 + 2));
            bVar1 = std::operator==(local_40,local_5c);
            if (bVar1) {
              FUN_007958e0(abStack_1a8);
              FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
              uStack_194 = 0;
              uStack_198 = 0x797330;
              FUN_008e8728();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_24,pbVar7);
              FUN_0060237b(abStack_1a8,local_24);
              FUN_008e87c8(1);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_24);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_1a8,pbVar7);
              FUN_008e8665(3);
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)*(int *)(pbVar7 + 0x78));
        }
      }
      local_8 = (int *)*local_8;
    } while (local_8 != (int *)*(int *)(DAT_00d16f88 + 0xc));
  }
  (**(code **)(**(int **)(in_ECX + 0xac) + 0x70))();
  pcVar8 = "CONQUEST";
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_5c);
  iVar5 = _stricmp(pcVar4,pcVar8);
  if (iVar5 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMenu\\CreateGameMenu.cpp");
    uStack_194 = 0x79743b;
    iVar5 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),"GPM_CQ");
  }
  else {
    _Str2 = &PTR_LAB_00af6868;
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_5c);
    iVar5 = _stricmp(pcVar4,(char *)_Str2);
    if (iVar5 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"BFMenu\\CreateGameMenu.cpp");
      uStack_194 = 0x79749c;
      iVar5 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),"GPM_CTF"
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      *(undefined4 *)(in_ECX + 0xbc) = 1;
      goto LAB_007976ed;
    }
    pcVar8 = "TDM";
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_5c);
    iVar5 = _stricmp(pcVar4,pcVar8);
    if (iVar5 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"BFMenu\\CreateGameMenu.cpp");
      uStack_194 = 0x797526;
      iVar5 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),"GPM_TDM"
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      *(undefined4 *)(in_ECX + 0xbc) = 3;
      goto LAB_007976ed;
    }
    pcVar8 = "COOP";
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_5c);
    iVar5 = _stricmp(pcVar4,pcVar8);
    if (iVar5 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"BFMenu\\CreateGameMenu.cpp");
      uStack_194 = 0x7975b0;
      iVar5 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "GPM_COOP");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      *(undefined4 *)(in_ECX + 0xbc) = 4;
      goto LAB_007976ed;
    }
    pcVar8 = "OBJECTIVEMODE";
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_5c);
    iVar5 = _stricmp(pcVar4,pcVar8);
    if (iVar5 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"BFMenu\\CreateGameMenu.cpp");
      uStack_194 = 0x79763a;
      iVar5 = FUN_006018db();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "GPM_OBJECTIVEMODE");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      *(undefined4 *)(in_ECX + 0xbc) = 5;
      goto LAB_007976ed;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMenu\\CreateGameMenu.cpp");
    uStack_194 = 0x7976a1;
    iVar5 = FUN_006018db();
    pcVar4 = ". Defaulting to Conquest.";
    pbVar7 = local_5c;
    uStack_194 = 0x7976bb;
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Unknown game type: ");
    pbVar6 = std::operator<<(pbVar6,pbVar7);
    std::operator<<(pbVar6,pcVar4);
  }
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  *(undefined4 *)(in_ECX + 0xbc) = 2;
LAB_007976ed:
  FUN_0077bb91();
  FUN_00796e31();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  return 1;
}


