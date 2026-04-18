// Function: FUN_00447360
// Address: 00447360


void __fastcall FUN_00447360(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  float10 fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [20];
  undefined4 uStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_3c;
  undefined *puStack_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  if (DAT_0095f8d4 != (int *)0x0) {
    _puStack_38 = (double)CONCAT44(0x447382,puStack_38);
    piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
    if (piVar2 != (int *)0x0) {
      _puStack_38 = (double)CONCAT44(0x447395,puStack_38);
      FUN_00583840();
      _puStack_38 = 4.94065645841247e-324;
      pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_58,"Settings/AdminSettings.con");
      pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00445c40(abStack_20);
      uStack_44 = 0x4473c1;
      cVar1 = FUN_00583a20();
      _puStack_38 = (double)CONCAT44(0x4473d3,puStack_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
      if (cVar1 != '\0') {
        if (*(char *)(param_1 + 0x778) != '\0') {
          _puStack_38 = 5.189561057685555e-306;
          uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_20,"admin.enableRemoteAdmin ");
          _puStack_38 = (double)CONCAT44(uVar3,0x4473fe);
          FUN_005839f0();
          _puStack_38 = (double)CONCAT44(0x447408,puStack_38);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
          _puStack_38 = (double)CONCAT44(param_1 + 0x77c,0x447418);
          FUN_005839f0();
          _puStack_38 = 5.041606683636998e-306;
          uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_20,"\n");
          _puStack_38 = (double)CONCAT44(uVar3,0x447431);
          FUN_005839f0();
          _puStack_38 = (double)CONCAT44(0x44743b,puStack_38);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        }
        if (*(char *)(param_1 + 0x738) != '\0') {
          _puStack_38 = 5.18948500535647e-306;
          uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_20,"admin.enableRemoteConsole ");
          _puStack_38 = (double)CONCAT44(uVar3,0x447462);
          FUN_005839f0();
          _puStack_38 = (double)CONCAT44(0x44746c,puStack_38);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
          _puStack_38 = (double)CONCAT44(param_1 + 0x73c,0x44747c);
          FUN_005839f0();
          _puStack_38 = 5.023875626327082e-306;
          uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_20," ");
          _puStack_38 = (double)CONCAT44(uVar3,0x447495);
          FUN_005839f0();
          _puStack_38 = (double)CONCAT44(0x44749f,puStack_38);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
          _puStack_38 = (double)CONCAT44(param_1 + 0x758,0x4474af);
          FUN_005839f0();
          _puStack_38 = 5.0238756263271145e-306;
          uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_20," ");
          _puStack_38 = (double)CONCAT44(uVar3,0x4474c8);
          FUN_005839f0();
          _puStack_38 = (double)CONCAT44(0x4474d2,puStack_38);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
          pbStack_3c = abStack_20;
          _puStack_38 = (double)CONCAT44(*(undefined4 *)(param_1 + 0x774),&DAT_008d2074);
          pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0x4474e8;
          uVar3 = FUN_00580eb0();
          _puStack_38 = (double)CONCAT44(uVar3,0x4474f5);
          FUN_005839f0();
          _puStack_38 = (double)CONCAT44(0x4474ff,puStack_38);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        }
        _puStack_38 = 5.189419817645887e-306;
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_20,"admin.enableMapVote ");
        _puStack_38 = (double)CONCAT44(uVar3,0x447518);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x447522,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = (double)CONCAT44(0x44752c,puStack_38);
        cVar1 = (**(code **)(*piVar2 + 0x1ec))();
        pbStack_3c = abStack_20;
        _puStack_38 = (double)(ulonglong)CONCAT14(cVar1 != '\0',&DAT_008d2074);
        pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x447542;
        uVar3 = FUN_00580eb0();
        _puStack_38 = (double)CONCAT44(uVar3,0x44754f);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x447559,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = 5.1893437653167956e-306;
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_20,"admin.enableKickPlayerVote ");
        _puStack_38 = (double)CONCAT44(uVar3,0x447572);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x44757c,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = (double)CONCAT44(0x447586,puStack_38);
        cVar1 = (**(code **)(*piVar2 + 500))();
        pbStack_3c = abStack_20;
        _puStack_38 = (double)(ulonglong)CONCAT14(cVar1 != '\0',&DAT_008d2074);
        pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x44759c;
        uVar3 = FUN_00580eb0();
        _puStack_38 = (double)CONCAT44(uVar3,0x4475a9);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x4475b3,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = 5.1892568483692546e-306;
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_20,"admin.enableKickTeamPlayerVote ");
        _puStack_38 = (double)CONCAT44(uVar3,0x4475cc);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x4475d6,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = (double)CONCAT44(0x4475e0,puStack_38);
        cVar1 = (**(code **)(*piVar2 + 0x1fc))();
        pbStack_3c = abStack_20;
        _puStack_38 = (double)(ulonglong)CONCAT14(cVar1 != '\0',&DAT_008d2074);
        pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )0x4475f6;
        uVar3 = FUN_00580eb0();
        _puStack_38 = (double)CONCAT44(uVar3,0x447603);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x44760d,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = 5.189191660658613e-306;
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_20,"admin.voteMapMajority ");
        _puStack_38 = (double)CONCAT44(uVar3,0x447626);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x447630,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = (double)CONCAT44(0x44763a,puStack_38);
        fVar4 = (float10)(**(code **)(*piVar2 + 0x1d4))();
        _puStack_38 = (double)fVar4;
        pbStack_40 = abStack_20;
        pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&DAT_008d26d8;
        uStack_44 = 0x44764f;
        uVar3 = FUN_00580eb0();
        _puStack_38 = (double)CONCAT44(uVar3,0x44765c);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x447666,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = 5.1890938790926217e-306;
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_20,"admin.voteKickPlayerMajority ");
        _puStack_38 = (double)CONCAT44(uVar3,0x44767f);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x447689,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = (double)CONCAT44(0x447693,puStack_38);
        fVar4 = (float10)(**(code **)(*piVar2 + 0x1dc))();
        _puStack_38 = (double)fVar4;
        pbStack_40 = abStack_20;
        pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&DAT_008d26d8;
        uStack_44 = 0x4476a8;
        uVar3 = FUN_00580eb0();
        _puStack_38 = (double)CONCAT44(uVar3,0x4476b5);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x4476bf,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = 5.18899609752663e-306;
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_20,"admin.voteKickTeamPlayerMajority ");
        _puStack_38 = (double)CONCAT44(uVar3,0x4476d8);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x4476e2,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = (double)CONCAT44(0x4476ec,puStack_38);
        fVar4 = (float10)(**(code **)(*piVar2 + 0x1e4))();
        _puStack_38 = (double)fVar4;
        pbStack_40 = abStack_20;
        pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&DAT_008d26d8;
        uStack_44 = 0x447701;
        uVar3 = FUN_00580eb0();
        _puStack_38 = (double)CONCAT44(uVar3,0x44770e);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x447718,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = 5.188941774434438e-306;
        uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_20,"admin.votingTime ");
        _puStack_38 = (double)CONCAT44(uVar3,0x447731);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x44773b,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = (double)CONCAT44(0x447745,puStack_38);
        fVar4 = (float10)(**(code **)(*piVar2 + 0x21c))();
        _puStack_38 = (double)fVar4;
        pbStack_40 = abStack_20;
        pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&DAT_008d26d8;
        uStack_44 = 0x44775a;
        uVar3 = FUN_00580eb0();
        _puStack_38 = (double)CONCAT44(uVar3,0x447767);
        FUN_005839f0();
        _puStack_38 = (double)CONCAT44(0x447771,puStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        _puStack_38 = (double)CONCAT44(0x44777a,puStack_38);
        FUN_00583870();
      }
      _puStack_38 = (double)CONCAT44(0x447783,puStack_38);
      FUN_00583850();
    }
  }
  return;
}


