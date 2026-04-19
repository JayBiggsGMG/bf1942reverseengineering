// Function: FUN_0044e7b0
// Address: 0044e7b0


void __thiscall FUN_0044e7b0(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  undefined4 in_stack_00000018;
  float afStack_49c [4];
  undefined4 uStack_48c;
  float fStack_488;
  float fStack_484;
  undefined1 *puStack_480;
  int iStack_47c;
  int iStack_470;
  undefined1 **ppuStack_46c;
  undefined4 *puStack_468;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_464;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_460;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_458;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_454;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_450;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_44c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_440;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_434;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_430;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_42c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_428;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_400 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3f4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3f0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3e4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3d8 [4];
  double dStack_3d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3cc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3bc [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3b0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3ac [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3a0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_394 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_390 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_384 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_378 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_374 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_368 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_35c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_340 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_324 [28];
  _SYSTEMTIME a_Stack_308 [7];
  undefined1 auStack_294 [532];
  undefined4 uStack_80;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_50;
  
  if (*(char *)(param_1 + 0x14c) == '\0') {
    *(undefined1 *)(param_1 + 0x3ee) = 0;
    if (param_2 == 0) {
      param_2 = *(int *)(param_1 + 0x16c);
    }
    uStack_418 = in_stack_00000018;
    uStack_41c = 0x44e7f6;
    (**(code **)(*DAT_00a78610 + 0x40))();
    uStack_41c = 1;
    FUN_00461b10();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_434,"");
    FUN_0044c9c0();
    *(undefined4 *)(param_1 + 0x218) = 0;
    uStack_41c = 0x44e82b;
    FUN_00412410();
    uStack_41c = 0x44e836;
    cVar1 = (**(code **)(*DAT_0095f8d4 + 0xc))();
    if (cVar1 != '\0') {
      uStack_41c = DAT_008c578c;
      piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
      if (piVar2 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3f0,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffbf4,"");
        pbStack_428 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0xfffffbf4;
        pbStack_42c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4;
        pbStack_430 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x44ecec;
        iVar3 = FUN_005821a0();
        pbStack_428 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x44ecfb;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "server not started");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffbf4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3f0);
      }
      else {
        GetLocalTime(a_Stack_308);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffbf4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3f0,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3b0,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_324,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3cc,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_35c,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_394,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_340,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_378,"Bf1942/Game/AIDefault.con");
        pbStack_428 = abStack_3f0;
        pbStack_42c = abStack_3b0;
        pbStack_430 = abStack_324;
        pbStack_434 = abStack_3cc;
        pbStack_440 = abStack_340;
        (**(code **)(*DAT_009a9420 + 0x20))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3a0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_368);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3bc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_384);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3f4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3d8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_418);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &pbStack_434);
        pbStack_44c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x44e9c4;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3a0,"")
        ;
        pbStack_44c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x44e9d6;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_368,"")
        ;
        pbStack_44c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x44e9e8;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3bc,"")
        ;
        pbStack_44c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x44e9fa;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_384,"")
        ;
        pbStack_44c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x44ea09;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3f4,"")
        ;
        pbStack_44c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x44ea1b;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34c,"")
        ;
        pbStack_44c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x44ea2a;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3d8,"")
        ;
        pbStack_44c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x44ea39;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_418,"");
        pbStack_44c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x44ea48;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &pbStack_434,"Bf1942/Game/AIBehaviours.con");
        pbStack_44c = abStack_3a0;
        pbStack_450 = abStack_368;
        pbStack_454 = abStack_3bc;
        pbStack_458 = abStack_384;
        pbStack_460 = abStack_34c;
        pbStack_464 = abStack_3d8;
        puStack_468 = &uStack_418;
        ppuStack_46c = &pbStack_434;
        iStack_470 = 0x44ea97;
        (**(code **)(*DAT_009a9420 + 0x20))();
        iStack_470 = 0x44eaa1;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffba4);
        iStack_470 = 0x44eaab;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &pbStack_440);
        iStack_470 = 0x44eab5;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_400);
        iStack_470 = 0x44eac2;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_374);
        iStack_470 = 0x44eacc;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_41c);
        iStack_470 = 0x44ead9;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3ac);
        iStack_470 = 0x44eae6;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3e4);
        iStack_470 = 0x44eaf3;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_390);
        iStack_470 = 0x44eb00;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c8);
        iStack_470 = param_1 + 0x23c;
        (**(code **)(*piVar2 + 0x80))();
        (**(code **)(*DAT_0095f8d4 + 0x80))();
        if (param_2 == 1) {
          iStack_47c = 0x44eb35;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&pbStack_464,"SinglePlayerAxis.con");
          iStack_47c = 0x44eb44;
          (**(code **)(*piVar2 + 0x88))();
        }
        else {
          iStack_47c = 0x44eb56;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&pbStack_464,"SinglePlayerAllied.con");
          iStack_47c = 0x44eb65;
          (**(code **)(*piVar2 + 0x88))();
        }
        iStack_47c = 0x44eb6f;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &puStack_468);
        iStack_47c = param_1 + 0x508;
        puStack_480 = auStack_294;
        fStack_484 = 6.329302e-39;
        FUN_0044e3e0();
        iStack_47c = 0x44eb91;
        FUN_0040b050();
        iStack_47c = uStack_50;
        puStack_480 = (undefined1 *)0x44eba3;
        (**(code **)(*piVar2 + 0xb8))();
        puStack_480 = (undefined1 *)0x3f800000;
        fStack_484 = 6.329365e-39;
        (**(code **)(*piVar2 + 0xa8))();
        fStack_484 = (float)iStack_5c;
        fStack_488 = (float)iStack_60;
        uStack_48c = 0x44ebd4;
        (**(code **)(*piVar2 + 0x100))();
        uStack_48c = 0x3f800000;
        afStack_49c[3] = 6.329434e-39;
        (**(code **)(*piVar2 + 0x130))();
        afStack_49c[3] = 1.0;
        afStack_49c[2] = 6.329455e-39;
        (**(code **)(*piVar2 + 0x138))();
        afStack_49c[2] = 1.0;
        afStack_49c[1] = 6.329476e-39;
        (**(code **)(*piVar2 + 0x140))();
        afStack_49c[1] = 1.0;
        afStack_49c[0] = 6.329497e-39;
        (**(code **)(*piVar2 + 0x148))();
        iVar3 = *piVar2;
        afStack_49c[0] = 6.32952e-39;
        fVar4 = (float10)FUN_006d5240();
        afStack_49c[0] = (float)fVar4;
        (**(code **)(iVar3 + 0x104))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &iStack_470,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_48c,"");
        (**(code **)(*piVar2 + 0x78))(&uStack_48c,0x38e7,&iStack_470,uStack_80);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   afStack_49c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &puStack_480);
        (**(code **)(*piVar2 + 0x24))(0);
        if (DAT_00a7860c != (int *)0x0) {
          fVar4 = (float10)FUN_006d5270();
          dStack_3d4 = (double)fVar4;
          (**(code **)(*DAT_00a7860c + 0x54))();
        }
      }
      iVar3 = *(int *)(DAT_00a5c630 + 0xc);
      pbStack_440 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x44ed36;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xfffffbc8,"defaultPlayerInputControlMap");
      pbStack_460 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x44ed46;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_458,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar3 + 8));
      FUN_0044d7d0();
      (**(code **)(*DAT_0097d764 + 100))();
    }
  }
  return;
}


