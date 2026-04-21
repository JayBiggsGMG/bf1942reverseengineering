// Function: FUN_006d5690
// Address: 006d5690


undefined4 FUN_006d5690(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2b4 [20];
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_290;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_28c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_288;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_284;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_25c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_254 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_240 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_238 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_224 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_21c [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_208 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_200 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ec [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e4 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d0 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c8 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b4 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_198 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_190 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_17c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_174 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_160 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_158 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_144 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_13c [20];
  undefined1 auStack_128 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [28];
  char local_104 [260];
  
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar2);
  sprintf(local_104,"Settings/Profiles/%s/%s");
  FUN_00583840();
  uStack_29c = 0x6d56ed;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffd6c,local_104);
  uStack_29c = 0x6d56fd;
  FUN_00445c40();
  cVar1 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_254);
  if (cVar1 == '\0') goto LAB_006d5a03;
  iVar3 = FUN_005838c0();
  pcVar4 = (char *)FUN_0045baf0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_21c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_238);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_200);
  FUN_00583890();
  pcVar4[iVar3] = '\0';
  pcVar4 = strtok(pcVar4,&stack0xfffffda0);
  while (pcVar4 != (char *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_240,pcVar4);
    uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length(abStack_240);
    if (0xb < uVar5) {
      pbStack_284 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x6d57cd;
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               substr(abStack_240,(uint)local_25c,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (abStack_224,pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_25c);
      iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(abStack_224,"PlayerName=");
      if (iVar3 == 0) goto LAB_006d5810;
    }
    pcVar4 = strtok((char *)0x0,&stack0xfffffda0);
  }
  goto LAB_006d585a;
LAB_006d5810:
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pbStack_284 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6d582b;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                     (abStack_240,(uint)local_25c,0xb);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (abStack_208,pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_25c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_290,abStack_208);
  FUN_006d5340();
LAB_006d585a:
  FUN_00583870();
  FUN_0045bb60();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_25c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d0,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_144,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_198,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ec,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_17c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_160,"");
  iVar3 = *DAT_009a9420;
  pbStack_284 = abStack_1d0;
  pbStack_288 = abStack_144;
  pbStack_28c = abStack_198;
  pbStack_290 = abStack_1ec;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2b4,"Settings/GeneralOptions.con");
  uStack_29c = FUN_00445ad0(auStack_128);
  uStack_2a0 = 0x6d596f;
  (**(code **)(iVar3 + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_158);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_174);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_190);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_13c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_254);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_200);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_238);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_21c);
LAB_006d5a03:
  FUN_00583850();
  return 1;
}


