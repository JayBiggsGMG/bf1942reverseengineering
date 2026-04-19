// Function: FUN_006b11a0
// Address: 006b11a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006b11a0(int param_1)

{
  char cVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  code *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_260 [4];
  undefined4 uStack_25c;
  undefined4 uStack_254;
  char *pcVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_214 [28];
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e8 [28];
  undefined4 local_1cc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_190 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_174 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_158 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_120 [28];
  char local_104 [260];
  
  pcVar7 = "Default";
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  iVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (pbVar3,pcVar7);
  if (iVar4 == 0) {
    uStack_25c = 0x6b11d7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_254,"Custom");
    FUN_0069b590();
  }
  FUN_00583840();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_260,"Settings/Video.con");
  FUN_00445c40(local_214);
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
  if (cVar1 == '\0') {
    iVar4 = FUN_0069b7a0();
    if (iVar4 == 0) {
      iVar4 = FUN_006ddac0();
      if (iVar4 == 0) {
        *(undefined4 *)(DAT_00973ab8 + 0x278) = 4;
      }
    }
    goto LAB_006b1ac2;
  }
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3);
  FUN_00580eb0();
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3);
  FUN_00580eb0();
  FUN_005839f0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
            (local_1ac);
  FUN_00580eb0();
  FUN_005839f0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
  FUN_00583870();
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar3);
  sprintf(local_104,"%s/%s/%s");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_260,local_104);
  FUN_00445c40(local_214);
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
  if (cVar1 == '\0') {
    iVar4 = FUN_0069b7a0();
    if (iVar4 == 0) {
      iVar4 = FUN_006ddac0();
      if (iVar4 == 0) {
        *(undefined4 *)(DAT_00973ab8 + 0x278) = 4;
      }
    }
  }
  else {
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
    local_1f0 = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_007d0a10();
    cVar1 = FUN_00444180();
    if (cVar1 == '\0') {
      pcVar6 = "%dx%dx%d";
      pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_1c8);
      pcVar5 = sscanf_exref;
      sscanf(pcVar7,pcVar6);
    }
    else {
      pcVar6 = "%dx%dx%d @ %d";
      pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_1c8);
      pcVar5 = sscanf_exref;
      uStack_254 = 0x6b145d;
      sscanf(pcVar7,pcVar6);
    }
    FUN_006af100();
    uStack_254 = 0x6b14c5;
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 != *(int *)(param_1 + 0xc)) {
      *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 2;
    }
    if (*(char *)(param_1 + 0x59) == '\0') {
      *(int *)(param_1 + 0xc) = iVar4;
    }
    else {
      *(int *)(param_1 + 0x5c) = iVar4;
    }
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
    if (*(char *)(param_1 + 0x59) != '\0') {
      *(undefined1 *)(param_1 + 0x62) = *(undefined1 *)(param_1 + 0x12);
    }
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
    if (*(char *)(param_1 + 0x59) != '\0') {
      *(undefined1 *)(param_1 + 99) = *(undefined1 *)(param_1 + 0x13);
    }
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
    if (*(char *)(param_1 + 0x59) != '\0') {
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x14);
    }
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
    if (*(char *)(param_1 + 0x10) != *(char *)(param_1 + 0x11)) {
      *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 4;
    }
    if (*(char *)(param_1 + 0x59) != '\0') {
      *(char *)(param_1 + 0x60) = *(char *)(param_1 + 0x10);
    }
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
    if (*(char *)(param_1 + 0x59) != '\0') {
      *(undefined1 *)(param_1 + 0x74) = *(undefined1 *)(param_1 + 0x28);
    }
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
    iVar4 = *(int *)(param_1 + 0x18);
    if (*(char *)(param_1 + 0x59) == '\0') {
      if (100 < iVar4) {
        iVar4 = 100;
      }
      *(int *)(param_1 + 0x18) = iVar4;
    }
    else {
      *(int *)(param_1 + 0x68) = iVar4;
    }
    if (*(int *)(param_1 + 0x1c) != -0x40800000) {
      FUN_004427f0();
    }
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
    if (*(char *)(param_1 + 0x59) != '\0') {
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x20);
    }
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
    FUN_00583870();
    cVar1 = FUN_006b0520();
    if (*(int *)(param_1 + 0x24) == 1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8,"/");
      FUN_0069b790();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_158,"/");
      uStack_254 = 0x6b1765;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+((char *)local_120,
                              (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)"Settings/Profiles");
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_174,pbVar3);
      pcVar7 = (char *)std::operator+(local_13c,pbVar3);
      std::operator+(local_214,pcVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_174);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_158);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8);
      FUN_00583840();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_260,local_214);
      FUN_00445c40(local_1e8);
      cVar2 = FUN_00583a20();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8);
      if (cVar2 != '\0') {
        local_1f4 = 800;
        local_1ec = 600;
        local_1f8 = 0x20;
        local_1cc = 0;
        FUN_00580eb0();
        FUN_005839f0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8);
        FUN_007d0a10();
        cVar2 = FUN_00444180();
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (local_190);
          (*pcVar5)();
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (local_190);
          uStack_254 = 0x6b18cd;
          (*pcVar5)();
        }
        FUN_00580eb0();
        FUN_005839f0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8);
        FUN_00580eb0();
        FUN_005839f0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8);
        FUN_00580eb0();
        FUN_005839f0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8);
        FUN_00580eb0();
        FUN_005839f0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8);
        FUN_00580eb0();
        FUN_005839f0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8);
        FUN_00580eb0();
        FUN_005839f0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8);
        FUN_00580eb0();
        FUN_005839f0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8);
        FUN_00580eb0();
        FUN_005839f0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1e8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_190);
        FUN_00583850();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
        goto LAB_006b1a73;
      }
      FUN_00583850();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_214);
    }
    else {
LAB_006b1a73:
      iVar4 = FUN_0069b7a0();
      if (iVar4 == 0) {
        iVar4 = FUN_006ddac0();
        if (iVar4 == 0) {
          *(uint *)(DAT_00973ab8 + 0x278) = 4 - (uint)(cVar1 != '\0');
        }
      }
      FUN_006b0db0();
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c8);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1ac);
LAB_006b1ac2:
  FUN_00583850();
  return 1;
}


