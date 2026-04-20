/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047a1e1
 * Entry: 00407658
 * Naming: address-based
 */


void thunk_FUN_0047a1e1(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [20];
  undefined4 uStack_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_120;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_11c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [32];
  
  _pbStack_118 = (double)CONCAT44(0x47a1fd,pbStack_118);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
  _pbStack_118 = (double)CONCAT44(0x47a20b,pbStack_118);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_40,"BFMainNewRend\\Setup.cpp");
  _pbStack_118 = (double)CONCAT44(0x137b,abStack_40);
  pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x47a226;
  iVar2 = FUN_006018db();
  _pbStack_118 = (double)CONCAT44((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar2 + 0x40),0x47a235);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "Setup::saveAdminSettings");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  if (DAT_00c06104 != (int *)0x0) {
    _pbStack_118 = (double)CONCAT44(0x47a26d,pbStack_118);
    piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))();
    if (piVar3 != (int *)0x0) {
      _pbStack_118 = (double)CONCAT44(0x47a27f,pbStack_118);
      FUN_00604db6();
      _pbStack_118 = 4.94065645841247e-324;
      pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_138,"Settings/AdminSettings.con");
      pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    thunk_FUN_0047640c(abStack_24);
      uStack_124 = 0x47a2a7;
      cVar1 = FUN_00605358();
      _pbStack_118 = (double)CONCAT44(0x47a2b8,pbStack_118);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      if (cVar1 != '\0') {
        if (*(char *)(in_ECX + 0x778) != '\0') {
          _pbStack_118 = 2.340595175934799e-305;
          uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_24,"admin.enableRemoteAdmin ");
          _pbStack_118 = (double)CONCAT44(uVar4,0x47a2df);
          FUN_00605306();
          _pbStack_118 = (double)CONCAT44(0x47a2e8,pbStack_118);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
          _pbStack_118 = (double)CONCAT44(in_ECX + 0x77c,0x47a2f7);
          FUN_00605306();
          _pbStack_118 = 2.2363730628825347e-305;
          uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_24,"\n");
          _pbStack_118 = (double)CONCAT44(uVar4,0x47a30e);
          FUN_00605306();
          _pbStack_118 = (double)CONCAT44(0x47a317,pbStack_118);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        }
        if (*(char *)(in_ECX + 0x738) != '\0') {
          _pbStack_118 = 2.34052564237677e-305;
          uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_24,"admin.enableRemoteConsole ");
          _pbStack_118 = (double)CONCAT44(uVar4,0x47a340);
          FUN_00605306();
          _pbStack_118 = (double)CONCAT44(0x47a349,pbStack_118);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
          _pbStack_118 = (double)CONCAT44(in_ECX + 0x73c,0x47a358);
          FUN_00605306();
          _pbStack_118 = 2.2260038710341252e-305;
          uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_24," ");
          _pbStack_118 = (double)CONCAT44(uVar4,0x47a36f);
          FUN_00605306();
          _pbStack_118 = (double)CONCAT44(0x47a378,pbStack_118);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
          _pbStack_118 = (double)CONCAT44(in_ECX + 0x758,0x47a387);
          FUN_00605306();
          _pbStack_118 = 2.2260038710341371e-305;
          uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_24," ");
          _pbStack_118 = (double)CONCAT44(uVar4,0x47a39e);
          FUN_00605306();
          _pbStack_118 = (double)CONCAT44(0x47a3a7,pbStack_118);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
          pbStack_11c = abStack_24;
          _pbStack_118 = (double)CONCAT44(*(undefined4 *)(in_ECX + 0x774),&DAT_00b06664);
          pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)0x47a3b7;
          uVar4 = FUN_00601cbf();
          _pbStack_118 = (double)CONCAT44(uVar4,0x47a3c3);
          FUN_00605306();
          _pbStack_118 = (double)CONCAT44(0x47a3cc,pbStack_118);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        }
        _pbStack_118 = 2.340464800513534e-305;
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_24,"admin.enableMapVote ");
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a3e3);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a3ec,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = (double)CONCAT44(0x47a3f6,pbStack_118);
        cVar1 = (**(code **)(*piVar3 + 0x1ec))();
        pbStack_11c = abStack_24;
        _pbStack_118 = (double)(ulonglong)CONCAT14(cVar1 != '\0',&DAT_00b06664);
        pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x47a407;
        uVar4 = FUN_00601cbf();
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a413);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a41c,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = 2.340386575260736e-305;
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_24,"admin.enableKickPlayerVote ");
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a433);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a43c,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = (double)CONCAT44(0x47a446,pbStack_118);
        cVar1 = (**(code **)(*piVar3 + 500))();
        pbStack_11c = abStack_24;
        _pbStack_118 = (double)(ulonglong)CONCAT14(cVar1 != '\0',&DAT_00b06664);
        pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x47a457;
        uVar4 = FUN_00601cbf();
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a463);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a46c,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = 2.3402996583131787e-305;
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_24,"admin.enableKickTeamPlayerVote ");
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a483);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a48c,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = (double)CONCAT44(0x47a496,pbStack_118);
        cVar1 = (**(code **)(*piVar3 + 0x1fc))();
        pbStack_11c = abStack_24;
        _pbStack_118 = (double)(ulonglong)CONCAT14(cVar1 != '\0',&DAT_00b06664);
        pbStack_120 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x47a4a7;
        uVar4 = FUN_00601cbf();
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a4b3);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a4bc,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = 2.3402388164499006e-305;
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_24,"admin.voteMapMajority ");
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a4d3);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a4dc,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = (double)CONCAT44(0x47a4e6,pbStack_118);
        fVar5 = (float10)(**(code **)(*piVar3 + 0x1d4))();
        _pbStack_118 = (double)fVar5;
        pbStack_120 = abStack_24;
        pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&DAT_00b06f04;
        uStack_124 = 0x47a4fa;
        uVar4 = FUN_00601cbf();
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a506);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a50f,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = 2.3401518995023447e-305;
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_24,"admin.voteKickPlayerMajority ");
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a526);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a52f,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = (double)CONCAT44(0x47a539,pbStack_118);
        fVar5 = (float10)(**(code **)(*piVar3 + 0x1dc))();
        _pbStack_118 = (double)fVar5;
        pbStack_120 = abStack_24;
        pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&DAT_00b06f04;
        uStack_124 = 0x47a548;
        uVar4 = FUN_00601cbf();
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a554);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a55d,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = 2.340064982554786e-305;
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_24,"admin.voteKickTeamPlayerMajority ");
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a574);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a57d,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = (double)CONCAT44(0x47a587,pbStack_118);
        fVar5 = (float10)(**(code **)(*piVar3 + 0x1e4))();
        _pbStack_118 = (double)fVar5;
        pbStack_120 = abStack_24;
        pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&DAT_00b06f04;
        uStack_124 = 0x47a596;
        uVar4 = FUN_00601cbf();
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a5a2);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a5ab,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = 2.340012832386267e-305;
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_24,"admin.votingTime ");
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a5c2);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a5cb,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = (double)CONCAT44(0x47a5d5,pbStack_118);
        fVar5 = (float10)(**(code **)(*piVar3 + 0x21c))();
        _pbStack_118 = (double)fVar5;
        pbStack_120 = abStack_24;
        pbStack_11c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&DAT_00b06f04;
        uStack_124 = 0x47a5e4;
        uVar4 = FUN_00601cbf();
        _pbStack_118 = (double)CONCAT44(uVar4,0x47a5f0);
        FUN_00605306();
        _pbStack_118 = (double)CONCAT44(0x47a5f9,pbStack_118);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        _pbStack_118 = (double)CONCAT44(0x47a601,pbStack_118);
        thunk_FUN_00604d7c();
      }
      _pbStack_118 = (double)CONCAT44(0x47a609,pbStack_118);
      FUN_00604dbc();
    }
  }
  return;
}


