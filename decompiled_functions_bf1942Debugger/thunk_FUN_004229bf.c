/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004229bf
 * Entry: 004072de
 * Naming: address-based
 */


void thunk_FUN_004229bf(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  undefined4 *puVar6;
  uint in_stack_0000001c;
  int *in_stack_00000020;
  undefined4 *in_stack_00000028;
  uint in_stack_0000003c;
  undefined1 auStack_58 [20];
  undefined4 uStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_3c;
  char *pcStack_38;
  uint uStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [32];
  
  uStack_34 = 0x4229d2;
  FUN_00604db6();
  puVar6 = in_stack_00000028;
  if (in_stack_0000003c < 0x10) {
    puVar6 = &stack0x00000028;
  }
  puVar2 = param_2;
  if (in_stack_0000001c < 0x10) {
    puVar2 = &param_2;
  }
  uStack_34 = 0;
  pcStack_38 = (char *)0x1;
  pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  FUN_00601cbf(auStack_58,"save/%s/%d/%s.con",puVar2,in_stack_00000020,puVar6);
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               thunk_FUN_0047640c(abStack_24);
  uStack_44 = 0x422a21;
  cVar1 = FUN_00605358();
  uStack_34 = 0x422a32;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  if (cVar1 != '\0') {
    uStack_34 = 0x1d4c1;
    pcStack_38 = (char *)0x422a4b;
    piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))();
    if (piVar3 != (int *)0x0) {
      uStack_34 = 0x422a60;
      iVar4 = thunk_FUN_0047087d();
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        uStack_34 = iVar4 + 4;
      }
      else {
        uStack_34 = *(int *)(iVar4 + 4);
      }
      pbStack_3c = abStack_24;
      pcStack_38 = "playerStats.setCurrentLevel %s\n";
      pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x422a7c;
      uStack_34 = FUN_00601cbf();
      pcStack_38 = (char *)0x422a88;
      FUN_00605306();
      uStack_34 = 0x422a91;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      uStack_34 = 0x422a9b;
      uStack_34 = (**(code **)(*piVar3 + 0x1bc))();
      pbStack_3c = abStack_24;
      pcStack_38 = "playerStats.setCampaignScores %d\n";
      pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x422aaa;
      uStack_34 = FUN_00601cbf();
      pcStack_38 = (char *)0x422ab6;
      FUN_00605306();
      uStack_34 = 0x422abf;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      uStack_34 = 0x422ac9;
      uStack_34 = (**(code **)(*piVar3 + 0x298))();
      pbStack_3c = abStack_24;
      pcStack_38 = "playerStats.setMissionNr %d\n";
      pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x422ad8;
      uStack_34 = FUN_00601cbf();
      pcStack_38 = (char *)0x422ae4;
      FUN_00605306();
      uStack_34 = 0x422aed;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      uStack_34 = 0x422af8;
      uStack_34 = (**(code **)(*DAT_00c24f28 + 0x60))();
      uStack_34 = uStack_34 & 0xff;
      pbStack_3c = abStack_24;
      pcStack_38 = "playerStats.setVictoryType %d\n";
      pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x422b0a;
      uStack_34 = FUN_00601cbf();
      pcStack_38 = (char *)0x422b16;
      FUN_00605306();
      uStack_34 = 0x422b1f;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      uStack_34 = 0x422b2a;
      uStack_34 = (**(code **)(*DAT_00c24f28 + 0x58))();
      uStack_34 = uStack_34 & 0xff;
      pbStack_3c = abStack_24;
      pcStack_38 = "playerStats.setWinner %d\n";
      pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x422b3c;
      uStack_34 = FUN_00601cbf();
      pcStack_38 = (char *)0x422b48;
      FUN_00605306();
      uStack_34 = 0x422b51;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    }
    uStack_34 = *(undefined4 *)(in_ECX + 0xd4);
    pbStack_3c = abStack_24;
    pcStack_38 = "playerStats.setDeaths %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x422b65;
    uStack_34 = FUN_00601cbf();
    pcStack_38 = (char *)0x422b71;
    FUN_00605306();
    uStack_34 = 0x422b7a;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    uStack_34 = *(undefined4 *)(in_ECX + 0xd8);
    pbStack_3c = abStack_24;
    pcStack_38 = "playerStats.setKills %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x422b8e;
    uStack_34 = FUN_00601cbf();
    pcStack_38 = (char *)0x422b9a;
    FUN_00605306();
    uStack_34 = 0x422ba3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    uStack_34 = *(undefined4 *)(in_ECX + 0xdc);
    pbStack_3c = abStack_24;
    pcStack_38 = "playerStats.setCaptures %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x422bb7;
    uStack_34 = FUN_00601cbf();
    pcStack_38 = (char *)0x422bc3;
    FUN_00605306();
    uStack_34 = 0x422bcc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    uStack_34 = *(undefined4 *)(in_ECX + 0xe0);
    pbStack_3c = abStack_24;
    pcStack_38 = "playerStats.setDefences %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x422be0;
    uStack_34 = FUN_00601cbf();
    pcStack_38 = (char *)0x422bec;
    FUN_00605306();
    uStack_34 = 0x422bf5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    uStack_34 = *(undefined4 *)(in_ECX + 0xe4);
    pbStack_3c = abStack_24;
    pcStack_38 = "playerStats.setObjectives %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x422c09;
    uStack_34 = FUN_00601cbf();
    pcStack_38 = (char *)0x422c15;
    FUN_00605306();
    uStack_34 = 0x422c1e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    uStack_34 = *(undefined4 *)(in_ECX + 0xe8);
    pbStack_3c = abStack_24;
    pcStack_38 = "playerStats.setObjectiveTKs %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x422c32;
    uStack_34 = FUN_00601cbf();
    pcStack_38 = (char *)0x422c3e;
    FUN_00605306();
    uStack_34 = 0x422c47;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    uStack_34 = *(undefined4 *)(in_ECX + 0xec);
    pbStack_3c = abStack_24;
    pcStack_38 = "playerStats.setAttacks %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x422c5b;
    uStack_34 = FUN_00601cbf();
    pcStack_38 = (char *)0x422c67;
    FUN_00605306();
    uStack_34 = 0x422c70;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    uStack_34 = *(undefined4 *)(in_ECX + 0xf0);
    pbStack_3c = abStack_24;
    pcStack_38 = "playerStats.setTKs %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x422c84;
    uStack_34 = FUN_00601cbf();
    pcStack_38 = (char *)0x422c90;
    FUN_00605306();
    uStack_34 = 0x422c99;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    uStack_34 = *(undefined4 *)(in_ECX + 0xf4);
    pbStack_3c = abStack_24;
    pcStack_38 = "playerStats.setScore %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x422cad;
    uStack_34 = FUN_00601cbf();
    pcStack_38 = (char *)0x422cb9;
    FUN_00605306();
    uStack_34 = 0x422cc2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    in_stack_00000020 = (int *)**(int **)(in_ECX + 0xfc);
    if (in_stack_00000020 != *(int **)(in_ECX + 0xfc)) {
      do {
        iVar4 = (int)in_stack_00000020;
        uStack_34 = *(undefined4 *)((int)in_stack_00000020 + 0xc);
        pcStack_38 = (char *)0x422cdf;
        piVar3 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
        if (piVar3 != (int *)0x0) {
          uStack_34 = 0x422cea;
          iVar5 = (**(code **)(*piVar3 + 0x14))();
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcStack_38 = (char *)(iVar5 + 4);
          }
          else {
            pcStack_38 = *(char **)(iVar5 + 4);
          }
          uStack_34 = (uint)*(ushort *)(iVar4 + 0x10);
          pbStack_40 = abStack_24;
          pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0xaf5198;
          uStack_44 = 0x422d0b;
          uStack_34 = FUN_00601cbf();
          pcStack_38 = (char *)0x422d17;
          FUN_00605306();
          uStack_34 = 0x422d20;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        }
        uStack_34 = 0x422d28;
        thunk_FUN_00421f1d();
      } while (in_stack_00000020 != (int *)*(int *)(in_ECX + 0xfc));
    }
    in_stack_00000020 = (int *)**(int **)(in_ECX + 0x108);
    if (in_stack_00000020 != *(int **)(in_ECX + 0x108)) {
      do {
        iVar4 = (int)in_stack_00000020;
        uStack_34 = *(undefined4 *)((int)in_stack_00000020 + 0xc);
        pcStack_38 = (char *)0x422d50;
        piVar3 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
        if (piVar3 != (int *)0x0) {
          uStack_34 = 0x422d5b;
          iVar5 = (**(code **)(*piVar3 + 0x14))();
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcStack_38 = (char *)(iVar5 + 4);
          }
          else {
            pcStack_38 = *(char **)(iVar5 + 4);
          }
          uStack_34 = (uint)*(ushort *)(iVar4 + 0x10);
          pbStack_40 = abStack_24;
          pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0xaf516c;
          uStack_44 = 0x422d7c;
          uStack_34 = FUN_00601cbf();
          pcStack_38 = (char *)0x422d88;
          FUN_00605306();
          uStack_34 = 0x422d91;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        }
        uStack_34 = 0x422d99;
        thunk_FUN_00421f1d();
      } while (in_stack_00000020 != (int *)*(int *)(in_ECX + 0x108));
    }
    in_stack_00000020 = (int *)**(int **)(in_ECX + 0x114);
    if (in_stack_00000020 != *(int **)(in_ECX + 0x114)) {
      do {
        iVar4 = (int)in_stack_00000020;
        uStack_34 = *(undefined4 *)((int)in_stack_00000020 + 0xc);
        pcStack_38 = (char *)0x422dc1;
        piVar3 = (int *)(**(code **)(*DAT_00c285d8 + 0x1c))();
        if (piVar3 != (int *)0x0) {
          uStack_34 = 0x422dcc;
          iVar5 = (**(code **)(*piVar3 + 0x14))();
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcStack_38 = (char *)(iVar5 + 4);
          }
          else {
            pcStack_38 = *(char **)(iVar5 + 4);
          }
          uStack_34 = (uint)*(ushort *)(iVar4 + 0x10);
          pbStack_40 = abStack_24;
          pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0xaf5138;
          uStack_44 = 0x422ded;
          uStack_34 = FUN_00601cbf();
          pcStack_38 = (char *)0x422df9;
          FUN_00605306();
          uStack_34 = 0x422e02;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        }
        uStack_34 = 0x422e0a;
        thunk_FUN_00421f1d();
      } while (in_stack_00000020 != (int *)*(int *)(in_ECX + 0x114));
    }
  }
  uStack_34 = 0x422e1d;
  FUN_00604dbc();
  uStack_34 = 0x422e26;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_1);
  uStack_34 = 0x422e2f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return;
}


