// Function: FUN_00444880
// Address: 00444880


undefined4 __fastcall FUN_00444880(int param_1)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  uint uVar7;
  int *unaff_EBP;
  char *pcVar8;
  undefined4 uStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int *piStack_1f0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d8 [16];
  DWORD aDStack_1c8 [2];
  int iStack_1c0;
  undefined1 auStack_1bc [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [24];
  undefined1 auStack_194 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_190 [28];
  undefined4 uStack_174;
  undefined *puStack_170;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_168 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_164 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_158 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_14c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_148 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_13c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_130 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [248];
  
  piStack_1f0 = (int *)0x0;
  uStack_1f4 = DAT_008fef78;
  uStack_1f8 = DAT_008ff004;
  iStack_1fc = 0x4448a4;
  iStack_1fc = (**(code **)(*DAT_009a4f50 + 0x28))();
  auStack_1bc._4_4_ = iStack_1fc;
  if (iStack_1fc != 0) {
    uStack_200 = 0x4448b8;
    (**(code **)(*DAT_009a2380 + 0x38))();
  }
  iStack_1fc = 0;
  uStack_200 = DAT_008fef80;
  uStack_204 = DAT_008ff000;
  iStack_1c0 = (**(code **)(*DAT_009a4f50 + 0x28))();
  if (iStack_1c0 != 0) {
    (**(code **)(*DAT_009a2380 + 0x40))();
  }
  aDStack_1c8[0] = 0x10;
  BVar2 = GetComputerNameA((LPSTR)&uStack_174,aDStack_1c8);
  if (BVar2 == 0) {
    uStack_174 = DAT_008c37b8;
    puStack_170 = PTR_LAB_008c37bc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_200,(char *)&DAT_008c3846);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1e4,"BFMainNewRend\\Setup.cpp");
    iVar3 = FUN_005821a0();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Couldn\'t look up hostname, using \"unknown\" instead.");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_200);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x460),(char *)&uStack_174);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (abStack_164,"BfLog_");
  pcVar5 = (char *)std::operator+(abStack_148,pbVar4);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(abStack_1ac,pcVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x444),pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_148);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_164);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_1e4,(char *)&DAT_008c3846);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_200,"BFMainNewRend\\Setup.cpp");
  iVar3 = FUN_005821a0();
  pcVar8 = " ";
  pcVar5 = PTR_s_BF1942__Ver__Henk__23_Feb__2022__00957654;
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0040c640();
  pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Version ");
  pbVar6 = std::operator<<(pbVar6,pbVar4);
  pbVar6 = std::operator<<(pbVar6,pcVar8);
  std::operator<<(pbVar6,pcVar5);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_200);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e4);
  GetLocalTime((LPSYSTEMTIME)auStack_1bc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_1e4,(char *)&DAT_008c3846);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_200,"BFMainNewRend\\Setup.cpp");
  iVar3 = FUN_005821a0();
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00580eb0();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_200);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_1e4,(char *)&DAT_008c3846);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_200,"BFMainNewRend\\Setup.cpp");
  iVar3 = FUN_005821a0();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "--------------------------\n");
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_200);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e4);
  FUN_00580eb0();
  pcVar5 = "//";
  do {
    pcVar8 = pcVar5;
    pcVar5 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (abStack_190,"//",0,(uint)(pcVar8 + -0x8d1e68));
  if (uVar7 != *(uint *)npos_exref) {
    do {
      pcVar5 = "//";
      do {
        pcVar8 = pcVar5;
        pcVar5 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(abStack_190,"//",0,(uint)(pcVar8 + -0x8d1e68));
      pbVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               replace(abStack_190,uVar7,2,"/");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (abStack_190,pbVar4);
      pcVar5 = "//";
      do {
        pcVar8 = pcVar5;
        pcVar5 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(abStack_190,"//",0,(uint)(pcVar8 + -0x8d1e68));
    } while (uVar7 != *(uint *)npos_exref);
  }
  cVar1 = (**(code **)(*DAT_009a2380 + 0x10))();
  if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  *(undefined1 *)(param_1 + 0x7a8) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (auStack_1bc + 0xc),(char *)&DAT_008c3846);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_14c,(char *)&DAT_008c3846);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_168,(char *)&DAT_008c3846);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_f8,(char *)&DAT_008c3846);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_114,(char *)&DAT_008c3846);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_130,(char *)&DAT_008c3846);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_1e8,(char *)&DAT_008c3846);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_204,(char *)&DAT_008c3846);
  (**(code **)(*DAT_009a9420 + 0x20))(auStack_194);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffdd4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffdf0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_158);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_13c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_190);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_174);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d8);
  *(undefined1 *)(param_1 + 0x7a8) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             auStack_1bc);
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))();
  }
  if (piStack_1f0 != (int *)0x0) {
    (**(code **)(*piStack_1f0 + 4))();
  }
  return 1;
}


