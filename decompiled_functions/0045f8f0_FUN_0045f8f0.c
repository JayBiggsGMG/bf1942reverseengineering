// Function: FUN_0045f8f0
// Address: 0045f8f0


undefined1 FUN_0045f8f0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_224 [12];
  undefined4 uStack_218;
  undefined1 local_1e9;
  undefined2 auStack_1e8 [4];
  undefined2 auStack_1e0 [4];
  int local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  char *pcStack_1cc;
  undefined4 uStack_1c8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_18c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_11c [28];
  char acStack_100 [256];
  
  local_1e9 = 0;
  FUN_00583840();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_224,"Settings/Profile.con");
  FUN_00445ad0(local_1a8);
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8);
  if (cVar1 != '\0') {
    iVar2 = FUN_005838c0();
    pcVar3 = (char *)FUN_0045baf0();
    pcStack_1cc = pcVar3;
    FUN_00583890();
    pcVar3[iVar2] = '\0';
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
    auStack_1e0[0] = 10;
    pcVar3 = strtok(pcVar3,(char *)auStack_1e0);
    if (pcVar3 != (char *)0x0) {
LAB_0045f9b0:
      iVar2 = sscanf(pcVar3,"game.setProfile %s");
      if (iVar2 != 1) goto code_r0x0045f9cc;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (abStack_1c4,acStack_100);
      pcVar3 = "\"";
      do {
        pcVar5 = pcVar3;
        pcVar3 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
      uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(abStack_1c4,"\"",0,(uint)(pcVar5 + -0x8d58e4));
      while (uVar4 != 0xffffffff) {
        pcVar3 = "\"";
        do {
          pcVar5 = pcVar3;
          pcVar3 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find_first_of(abStack_1c4,"\"",0,(uint)(pcVar5 + -0x8d58e4));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
                  (abStack_1c4,uVar4,1,"");
        pcVar3 = "\"";
        do {
          pcVar5 = pcVar3;
          pcVar3 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(abStack_1c4,"\"",0,(uint)(pcVar5 + -0x8d58e4));
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c,"/");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_154,"/");
      uStack_218 = 0x45fabf;
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+((char *)abStack_170,
                              (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)"Settings/Profiles");
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_138,pbVar6);
      pcVar3 = (char *)std::operator+(abStack_11c,pbVar6);
      std::operator+(local_1a8,pcVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_170);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_154);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c);
      FUN_00583840();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_224,local_1a8);
      FUN_00445ad0(abStack_18c);
      cVar1 = FUN_00583a20();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_18c);
      if (cVar1 != '\0') {
        iVar2 = FUN_005838c0();
        pcVar3 = (char *)FUN_0045baf0();
        FUN_00583890();
        pcVar3[iVar2] = '\0';
        auStack_1e8[0] = 10;
        pcVar3 = strtok(pcVar3,(char *)auStack_1e8);
        while (pcVar3 != (char *)0x0) {
          iVar2 = sscanf(pcVar3,"game.setDisplayMode %d %d %d");
          if (iVar2 == 3) {
            *param_1 = uStack_1d4;
            param_1[1] = uStack_1d0;
            param_1[2] = uStack_1c8;
            param_1[3] = 0;
            *(bool *)(param_1 + 4) = *(char *)(local_1d8 + 0x38) == '\0';
            local_1e9 = 1;
            break;
          }
          pcVar3 = strtok((char *)0x0,(char *)auStack_1e8);
        }
        FUN_00583870();
        FUN_0045bb60();
      }
      FUN_00583850();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1a8);
    }
LAB_0045fc54:
    FUN_00583870();
    FUN_0045bb60();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  }
  FUN_00583850();
  return local_1e9;
code_r0x0045f9cc:
  pcVar3 = strtok((char *)0x0,(char *)auStack_1e0);
  if (pcVar3 == (char *)0x0) goto LAB_0045fc54;
  goto LAB_0045f9b0;
}


