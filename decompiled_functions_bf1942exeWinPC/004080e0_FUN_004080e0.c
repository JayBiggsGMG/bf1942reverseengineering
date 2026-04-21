// Function: FUN_004080e0
// Address: 004080e0


void __thiscall FUN_004080e0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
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
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  uStack_34 = 0x4080f2;
  FUN_00583840();
  puVar8 = in_stack_00000028;
  if (in_stack_0000003c < 0x10) {
    puVar8 = &stack0x00000028;
  }
  puVar3 = param_3;
  if (in_stack_0000001c < 0x10) {
    puVar3 = &param_3;
  }
  uStack_34 = 0;
  pcStack_38 = (char *)0x1;
  pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  FUN_00580eb0(auStack_58,"save/%s/%d/%s.con",puVar3,in_stack_00000020,puVar8);
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00445c40(local_1c);
  uStack_44 = 0x40814f;
  cVar2 = FUN_00583a20();
  uStack_34 = 0x408161;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar2 != '\0') {
    uStack_34 = DAT_008c578c;
    pcStack_38 = (char *)0x40817b;
    piVar4 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
    if (piVar4 != (int *)0x0) {
      uStack_34 = 0x408190;
      iVar5 = FUN_004421c0();
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        uStack_34 = iVar5 + 4;
      }
      else {
        uStack_34 = *(int *)(iVar5 + 4);
      }
      pbStack_3c = local_1c;
      pcStack_38 = "playerStats.setCurrentLevel %s\n";
      pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x4081ad;
      uStack_34 = FUN_00580eb0();
      pcStack_38 = (char *)0x4081ba;
      FUN_005839f0();
      uStack_34 = 0x4081c4;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      uStack_34 = 0x4081ce;
      uStack_34 = (**(code **)(*piVar4 + 0x1bc))();
      pbStack_3c = local_1c;
      pcStack_38 = "playerStats.setCampaignScores %d\n";
      pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x4081de;
      uStack_34 = FUN_00580eb0();
      pcStack_38 = (char *)0x4081eb;
      FUN_005839f0();
      uStack_34 = 0x4081f5;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      uStack_34 = 0x4081ff;
      uStack_34 = (**(code **)(*piVar4 + 0x298))();
      pbStack_3c = local_1c;
      pcStack_38 = "playerStats.setMissionNr %d\n";
      pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x40820f;
      uStack_34 = FUN_00580eb0();
      pcStack_38 = (char *)0x40821c;
      FUN_005839f0();
      uStack_34 = 0x408226;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      uStack_34 = 0x408231;
      uStack_34 = (**(code **)(*DAT_0097a0d8 + 0x60))();
      uStack_34 = uStack_34 & 0xff;
      pbStack_3c = local_1c;
      pcStack_38 = "playerStats.setVictoryType %d\n";
      pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x408244;
      uStack_34 = FUN_00580eb0();
      pcStack_38 = (char *)0x408251;
      FUN_005839f0();
      uStack_34 = 0x40825b;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      uStack_34 = 0x408266;
      uStack_34 = (**(code **)(*DAT_0097a0d8 + 0x58))();
      uStack_34 = uStack_34 & 0xff;
      pbStack_3c = local_1c;
      pcStack_38 = "playerStats.setWinner %d\n";
      pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x408279;
      uStack_34 = FUN_00580eb0();
      pcStack_38 = (char *)0x408286;
      FUN_005839f0();
      uStack_34 = 0x408290;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    }
    uStack_34 = *(undefined4 *)(param_1 + 0xd4);
    pbStack_3c = local_1c;
    pcStack_38 = "playerStats.setDeaths %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x4082a6;
    uStack_34 = FUN_00580eb0();
    pcStack_38 = (char *)0x4082b3;
    FUN_005839f0();
    uStack_34 = 0x4082bd;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    uStack_34 = *(undefined4 *)(param_1 + 0xd8);
    pbStack_3c = local_1c;
    pcStack_38 = "playerStats.setKills %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x4082d3;
    uStack_34 = FUN_00580eb0();
    pcStack_38 = (char *)0x4082e0;
    FUN_005839f0();
    uStack_34 = 0x4082ea;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    uStack_34 = *(undefined4 *)(param_1 + 0xdc);
    pbStack_3c = local_1c;
    pcStack_38 = "playerStats.setCaptures %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x408300;
    uStack_34 = FUN_00580eb0();
    pcStack_38 = (char *)0x40830d;
    FUN_005839f0();
    uStack_34 = 0x408317;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    uStack_34 = *(undefined4 *)(param_1 + 0xe0);
    pbStack_3c = local_1c;
    pcStack_38 = "playerStats.setDefences %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x40832d;
    uStack_34 = FUN_00580eb0();
    pcStack_38 = (char *)0x40833a;
    FUN_005839f0();
    uStack_34 = 0x408344;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    uStack_34 = *(undefined4 *)(param_1 + 0xe4);
    pbStack_3c = local_1c;
    pcStack_38 = "playerStats.setObjectives %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x40835a;
    uStack_34 = FUN_00580eb0();
    pcStack_38 = (char *)0x408367;
    FUN_005839f0();
    uStack_34 = 0x408371;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    uStack_34 = *(undefined4 *)(param_1 + 0xe8);
    pbStack_3c = local_1c;
    pcStack_38 = "playerStats.setObjectiveTKs %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x408387;
    uStack_34 = FUN_00580eb0();
    pcStack_38 = (char *)0x408394;
    FUN_005839f0();
    uStack_34 = 0x40839e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    uStack_34 = *(undefined4 *)(param_1 + 0xec);
    pbStack_3c = local_1c;
    pcStack_38 = "playerStats.setAttacks %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x4083b4;
    uStack_34 = FUN_00580eb0();
    pcStack_38 = (char *)0x4083c1;
    FUN_005839f0();
    uStack_34 = 0x4083cb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    uStack_34 = *(undefined4 *)(param_1 + 0xf0);
    pbStack_3c = local_1c;
    pcStack_38 = "playerStats.setTKs %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x4083e1;
    uStack_34 = FUN_00580eb0();
    pcStack_38 = (char *)0x4083ee;
    FUN_005839f0();
    uStack_34 = 0x4083f8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    uStack_34 = *(undefined4 *)(param_1 + 0xf4);
    pbStack_3c = local_1c;
    pcStack_38 = "playerStats.setScore %d\n";
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x40840e;
    uStack_34 = FUN_00580eb0();
    pcStack_38 = (char *)0x40841b;
    FUN_005839f0();
    uStack_34 = 0x408425;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    in_stack_00000020 = (int *)**(int **)(param_1 + 0xfc);
    if (in_stack_00000020 != *(int **)(param_1 + 0xfc)) {
      do {
        iVar5 = (int)in_stack_00000020;
        uStack_34 = *(undefined4 *)((int)in_stack_00000020 + 0xc);
        pcStack_38 = (char *)0x408444;
        piVar4 = (int *)(**(code **)(*DAT_0097d768 + 0x1c))();
        if (piVar4 != (int *)0x0) {
          uStack_34 = 0x40844f;
          iVar6 = (**(code **)(*piVar4 + 0x14))();
          if (*(uint *)(iVar6 + 0x18) < 0x10) {
            pcStack_38 = (char *)(iVar6 + 4);
          }
          else {
            pcStack_38 = *(char **)(iVar6 + 4);
          }
          uStack_34 = (uint)*(ushort *)(iVar5 + 0x10);
          pbStack_40 = local_1c;
          pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0x8c429c;
          uStack_44 = 0x408471;
          uStack_34 = FUN_00580eb0();
          pcStack_38 = (char *)0x40847e;
          FUN_005839f0();
          uStack_34 = 0x408488;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        }
        uStack_34 = 0x408491;
        FUN_00742f70();
      } while (in_stack_00000020 != (int *)*(int *)(param_1 + 0xfc));
    }
    piVar4 = (int *)**(int **)(param_1 + 0x108);
    if (piVar4 != *(int **)(param_1 + 0x108)) {
      do {
        uStack_34 = piVar4[3];
        pcStack_38 = (char *)0x4084bf;
        piVar7 = (int *)(**(code **)(*DAT_0097d768 + 0x1c))();
        if (piVar7 != (int *)0x0) {
          uStack_34 = 0x4084ca;
          iVar5 = (**(code **)(*piVar7 + 0x14))();
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcStack_38 = (char *)(iVar5 + 4);
          }
          else {
            pcStack_38 = *(char **)(iVar5 + 4);
          }
          uStack_34 = (uint)*(ushort *)(piVar4 + 4);
          pbStack_40 = local_1c;
          pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0x8c4278;
          uStack_44 = 0x4084ec;
          uStack_34 = FUN_00580eb0();
          pcStack_38 = (char *)0x4084f9;
          FUN_005839f0();
          uStack_34 = 0x408503;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        }
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          piVar7 = (int *)piVar4[2];
          if (*(char *)((int)piVar7 + 0x15) == '\0') {
            cVar2 = *(char *)(*piVar7 + 0x15);
            piVar4 = piVar7;
            piVar7 = (int *)*piVar7;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*piVar7 + 0x15);
              piVar4 = piVar7;
              piVar7 = (int *)*piVar7;
            }
          }
          else {
            cVar2 = *(char *)(piVar4[1] + 0x15);
            piVar1 = (int *)piVar4[1];
            piVar7 = piVar4;
            while ((piVar4 = piVar1, cVar2 == '\0' && (piVar7 == (int *)piVar4[2]))) {
              cVar2 = *(char *)(piVar4[1] + 0x15);
              piVar1 = (int *)piVar4[1];
              piVar7 = piVar4;
            }
          }
        }
      } while (piVar4 != *(int **)(param_1 + 0x108));
    }
    piVar4 = (int *)**(int **)(param_1 + 0x114);
    if (piVar4 != *(int **)(param_1 + 0x114)) {
      do {
        uStack_34 = piVar4[3];
        pcStack_38 = (char *)0x40857f;
        piVar7 = (int *)(**(code **)(*DAT_0097d768 + 0x1c))();
        if (piVar7 != (int *)0x0) {
          uStack_34 = 0x40858a;
          iVar5 = (**(code **)(*piVar7 + 0x14))();
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcStack_38 = (char *)(iVar5 + 4);
          }
          else {
            pcStack_38 = *(char **)(iVar5 + 4);
          }
          uStack_34 = (uint)*(ushort *)(piVar4 + 4);
          pbStack_40 = local_1c;
          pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)0x8c424c;
          uStack_44 = 0x4085ac;
          uStack_34 = FUN_00580eb0();
          pcStack_38 = (char *)0x4085b9;
          FUN_005839f0();
          uStack_34 = 0x4085c3;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        }
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          piVar7 = (int *)piVar4[2];
          if (*(char *)((int)piVar7 + 0x15) == '\0') {
            cVar2 = *(char *)(*piVar7 + 0x15);
            piVar4 = piVar7;
            piVar7 = (int *)*piVar7;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*piVar7 + 0x15);
              piVar4 = piVar7;
              piVar7 = (int *)*piVar7;
            }
          }
          else {
            cVar2 = *(char *)(piVar4[1] + 0x15);
            piVar1 = (int *)piVar4[1];
            piVar7 = piVar4;
            while ((piVar4 = piVar1, cVar2 == '\0' && (piVar7 == (int *)piVar4[2]))) {
              cVar2 = *(char *)(piVar4[1] + 0x15);
              piVar1 = (int *)piVar4[1];
              piVar7 = piVar4;
            }
          }
        }
      } while (piVar4 != *(int **)(param_1 + 0x114));
    }
  }
  uStack_34 = 0x40861f;
  FUN_00583850();
  uStack_34 = 0x408629;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_2);
  uStack_34 = 0x408633;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return;
}


