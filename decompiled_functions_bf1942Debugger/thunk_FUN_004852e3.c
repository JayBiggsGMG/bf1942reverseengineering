/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004852e3
 * Entry: 0040b7bc
 * Naming: address-based
 */


void thunk_FUN_004852e3(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int in_ECX;
  float10 fVar9;
  float fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_458;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_454;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_450;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_438;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_434;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_430;
  undefined1 auStack_40c [752];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [28];
  double dStack_ac;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [28];
  _SYSTEMTIME _Stack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  int iStack_8;
  
  if (*(char *)(in_ECX + 0x14c) == '\0') {
    *(undefined1 *)(in_ECX + 0x3ee) = 0;
    if (param_1 == 0) {
      param_1 = *(int *)(in_ECX + 0x16c);
    }
    iStack_8 = in_ECX;
    (**(code **)(*DAT_00d23878 + 0x40))();
    thunk_FUN_004a14ec();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_438,"");
    thunk_FUN_0048291e();
    *(undefined4 *)(in_ECX + 0x218) = 0;
    thunk_FUN_00431a33();
    cVar1 = (**(code **)(*DAT_00c06104 + 0xc))();
    if (cVar1 != '\0') {
      piVar2 = (int *)thunk_FUN_00470158();
      if (piVar2 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_24,"BFMainNewRend\\Setup.cpp");
        pbStack_430 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x485ac8;
        iVar3 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "server not started");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
      }
      else {
        GetLocalTime(&_Stack_50);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_6c,"BFMainNewRend\\Setup.cpp");
        pbStack_430 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4853c0;
        iVar3 = FUN_006018db();
        pbStack_430 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(uint)_Stack_50.wYear;
        pbStack_438 = abStack_24;
        pbStack_434 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0xb07dd8;
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a4);
        iVar3 = *piVar2;
        pbStack_430 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(uint)_Stack_50.wYear;
        pbStack_438 = abStack_40;
        pbStack_434 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0xb07dbc;
        FUN_00601cbf();
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(abStack_24,
                                (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(iStack_8 + 0x460));
        (**(code **)(iVar3 + 0x170))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
        pcVar5 = (char *)(**(code **)(*piVar2 + 0x174))();
        pbStack_430 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x48548f;
        std::operator+(abStack_24,pcVar5);
        thunk_FUN_00475c03();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_a4,"Bf1942/Game/AIDefault.con");
        pbStack_430 = abStack_88;
        pbStack_434 = abStack_e4;
        pbStack_438 = abStack_11c;
        (**(code **)(*DAT_00c54414 + 0x20))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        pbStack_450 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4855a4;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c,"");
        pbStack_450 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4855ae;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a4,"");
        pbStack_450 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4855bb;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100,"")
        ;
        pbStack_450 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4855c5;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8,"");
        pbStack_450 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4855d2;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c,"")
        ;
        pbStack_450 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4855dc;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4,"");
        pbStack_450 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4855e6;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88,"");
        pbStack_450 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4855f0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
        pbStack_450 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4855fe;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_24,"Bf1942/Game/AIBehaviours.con");
        pbStack_450 = abStack_6c;
        pbStack_454 = abStack_a4;
        pbStack_458 = abStack_100;
        (**(code **)(*DAT_00c54414 + 0x20))
                  (abStack_24,abStack_40,abStack_88,abStack_e4,abStack_11c,abStack_c8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c);
        (**(code **)(*piVar2 + 0x80))(iStack_8 + 0x23c);
        (**(code **)(*DAT_00c06104 + 0x80))(2);
        if (param_1 == 1) {
          pcVar5 = "SinglePlayerAxis.con";
        }
        else {
          pcVar5 = "SinglePlayerAllied.con";
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_24,pcVar5);
        (**(code **)(*piVar2 + 0x88))(abStack_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        thunk_FUN_00484e68(auStack_40c,iStack_8 + 0x508);
        thunk_FUN_00426665();
        (**(code **)(*piVar2 + 0xb8))(param_5);
        (**(code **)(*piVar2 + 0xa8))(0x3f800000);
        (**(code **)(*piVar2 + 0x100))((float)param_3,(float)param_4);
        (**(code **)(*piVar2 + 0x130))(0x3f800000);
        (**(code **)(*piVar2 + 0x138))(0x3f800000);
        (**(code **)(*piVar2 + 0x140))(0x3f800000);
        (**(code **)(*piVar2 + 0x148))(0x3f800000);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_24,"BFMainNewRend\\Setup.cpp");
        iVar3 = FUN_006018db(0,abStack_24,0x1405,abStack_40);
        fVar9 = (float10)FUN_007aa16d();
        fVar10 = (float)fVar9;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"PercentageOfBots: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar10);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
        iVar3 = *piVar2;
        fVar9 = (float10)FUN_007aa16d();
        (**(code **)(iVar3 + 0x104))((float)fVar9);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
        (**(code **)(*piVar2 + 0x78))(abStack_24,0x38e7,abStack_40,param_2);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
        (**(code **)(*piVar2 + 0x24))(0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_24,"BFMainNewRend\\Setup.cpp");
        iVar3 = FUN_006018db(5,abStack_24,0x140b,abStack_40);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "\nGameStart:");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_24,"BFMainNewRend\\Setup.cpp");
        iVar3 = FUN_006018db(5,abStack_24,0x140c,abStack_40);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "-----------\n");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_40,"BFMainNewRend\\Setup.cpp");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_24,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (*(int *)(DAT_00d07898 + 0x1c) + 0x28));
        iVar3 = FUN_006018db(5,abStack_40,0x140d,abStack_88);
        pbVar8 = abStack_24;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"StartSinglePlayer:");
        std::operator<<(pbVar6,pbVar8);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_24,"BFMainNewRend\\Setup.cpp");
        iVar3 = FUN_006018db(5,abStack_24,0x140e,abStack_40);
        uVar7 = (**(code **)(*piVar2 + 0x84))();
        pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar2 + 0x7c))(uVar7);
        pbStack_430 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)0x4859f6;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"Level:");
        pbVar6 = std::operator<<(pbVar6,pbVar8);
        std::operator<<(pbVar6,pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
        if (DAT_00d23874 != (int *)0x0) {
          fVar9 = (float10)FUN_007aa18a();
          dStack_ac = (double)fVar9;
          (**(code **)(*DAT_00d23874 + 0x54))();
        }
      }
      iVar3 = *(int *)(DAT_00d07898 + 0xc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_438,"defaultPlayerInputControlMap");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_458,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (iVar3 + 8));
      thunk_FUN_004841f3();
      (**(code **)(*DAT_00c285d4 + 100))();
    }
  }
  return;
}


