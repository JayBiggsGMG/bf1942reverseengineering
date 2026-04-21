// Function: FUN_004064c0
// Address: 004064c0


void __fastcall FUN_004064c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_398 [20];
  undefined4 uStack_384;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_37c [8];
  undefined4 uStack_374;
  undefined4 uStack_370;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_354 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_338 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_31c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_300 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2e4 [220];
  CHAR local_208 [260];
  char local_104 [260];
  
  GetCurrentDirectoryA(0x104,local_208);
  uStack_370 = 0x4064f9;
  sprintf(local_104,"%s/MultiplayerServers/");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2e4,local_104);
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 10;
    switch(*(undefined4 *)(*(int *)(DAT_00a5c630 + 0xc) + 0x28)) {
    case 1:
      uVar3 = 5;
      break;
    case 2:
      uVar3 = 10;
      break;
    case 3:
      uVar3 = 0xf;
      break;
    case 4:
      uVar3 = 0x19;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_300,"bfield1942");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_31c,"bfield1942");
    FUN_004597b0();
    iVar2 = FUN_0045baf0();
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uStack_384 = 0x40659b;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_37c,local_31c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_398,local_300);
      uVar3 = FUN_00470a30(&LAB_00406160,FUN_00401fa0,param_1,uVar3);
    }
    *(undefined4 *)(param_1 + 4) = uVar3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_354,"gamespy");
    cVar1 = FUN_00470610();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_354);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_338,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_354,"");
      uStack_370 = 4;
      uStack_374 = 0x406638;
      iVar2 = FUN_005821a0();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Failed to add backend service: gamespy");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_354);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_338);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_338,"lan");
    cVar1 = FUN_00470610();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_338);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_354,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_338,"");
      uStack_370 = 4;
      uStack_374 = 0x4066d0;
      iVar2 = FUN_005821a0();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Failed to add backend service: lan");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_338);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_354);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_31c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_300);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2e4);
  return;
}


