// Function: FUN_006b3210
// Address: 006b3210


undefined4 __fastcall FUN_006b3210(int param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_170 [4];
  undefined4 uStack_16c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_164 [4];
  undefined4 uStack_160;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_120 [28];
  char local_104 [260];
  
  pcVar4 = "Default";
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (pbVar2,pcVar4);
  if (iVar3 == 0) {
    uStack_16c = 0x6b3246;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_164,"Custom");
    FUN_0069b590();
  }
  FUN_00583840();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_170,"Settings/Sound.con");
  FUN_00445c40(local_13c);
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
  if (cVar1 == '\0') {
    iVar3 = FUN_0069b7a0();
    if (iVar3 == 0) {
      iVar3 = FUN_006ddac0();
      if (iVar3 == 0) {
        *(undefined4 *)(DAT_00973ab8 + 0x278) = 4;
        FUN_00583850();
        return 1;
      }
    }
  }
  else {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar2)
    ;
    FUN_00580eb0();
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar2)
    ;
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              (local_120);
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
    FUN_00583870();
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar2)
    ;
    uStack_160 = 0x6b33b1;
    sprintf(local_104,"%s/%s/%s");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_170,local_104);
    FUN_00445c40(local_13c);
    cVar1 = FUN_00583a20();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
    if (cVar1 == '\0') {
      iVar3 = FUN_0069b7a0();
      if (iVar3 == 0) {
        iVar3 = FUN_006ddac0();
        if (iVar3 == 0) {
          *(undefined4 *)(DAT_00973ab8 + 0x278) = 4;
        }
      }
    }
    else {
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      if (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0x10)) {
        *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 0x10;
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      *(bool *)(param_1 + 0x1c) = *(char *)(param_1 + 0x1c) != '\0';
      *(undefined1 *)(DAT_00973ab8 + 0x7cd) = 1;
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x28)) {
        *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 4;
      }
      if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x20)) {
        *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 8;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x28);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      cVar1 = FUN_006b3080();
      FUN_00583870();
      iVar3 = FUN_0069b7a0();
      if (iVar3 == 0) {
        iVar3 = FUN_006ddac0();
        if (iVar3 == 0) {
          *(uint *)(DAT_00973ab8 + 0x278) = 4 - (uint)(cVar1 != '\0');
        }
      }
      if ((*(uint *)(param_1 + 0x54) & 1) != 0) {
        *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 2;
      }
      if ((*(byte *)(param_1 + 0x54) & 2) != 0) {
        uStack_16c = 0x6b36ef;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_164,"INFO_MESSAGE_PLEASE_WAIT");
        FUN_006a76b0();
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
  }
  FUN_00583850();
  return 1;
}


