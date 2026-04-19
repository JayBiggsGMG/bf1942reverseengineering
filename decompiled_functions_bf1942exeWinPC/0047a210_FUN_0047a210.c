// Function: FUN_0047a210
// Address: 0047a210


void FUN_0047a210(void)

{
  int iVar1;
  undefined4 ***pppuVar2;
  undefined4 ***pppuVar3;
  char *pcVar4;
  char **ppcVar5;
  int *piVar6;
  int iVar7;
  undefined4 **appuStack_68 [5];
  uint uStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [4];
  undefined4 **appuStack_4c [5];
  uint uStack_38;
  char *pcStack_34;
  char *apcStack_30 [4];
  char *pcStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;
  char *pcStack_10;
  undefined4 uStack_c;
  
  (**(code **)(*DAT_009786e0 + 0x30))(0,0);
  iVar1 = DAT_009786e0[2];
  if (iVar1 != 0) {
    piVar6 = (int *)**(int **)(iVar1 + 0xf0);
    if (piVar6 != *(int **)(iVar1 + 0xf0)) {
      do {
        iVar7 = (int)piVar6;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_50,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   ((int)piVar6 + 0x10));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffff94,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   ((int)piVar6 + 0x2c));
        pppuVar3 = (undefined4 ***)appuStack_68[0];
        if (uStack_54 < 0x10) {
          pppuVar3 = appuStack_68;
        }
        pppuVar2 = (undefined4 ***)appuStack_4c[0];
        if (uStack_38 < 0x10) {
          pppuVar2 = appuStack_4c;
        }
        FUN_008043a0(pppuVar2,pppuVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffff94);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
        FUN_007229e0();
        piVar6 = (int *)iVar7;
      } while (iVar7 != *(int *)(iVar1 + 0xf0));
    }
    pcVar4 = "averageFPS";
    pcStack_34 = "averageFPS";
    apcStack_30[0] = "dedicated";
    apcStack_30[1] = "reservedslots";
    apcStack_30[2] = "roundTime";
    apcStack_30[3] = "roundTimeRemain";
    pcStack_20 = "status";
    pcStack_1c = "tickets1";
    pcStack_18 = "tickets2";
    pcStack_14 = "mapId";
    pcStack_10 = "gameId";
    uStack_c = 0;
    ppcVar5 = &pcStack_34;
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff94,pcVar4);
      FUN_00470f10(abStack_50,1,&stack0xffffff94);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff94);
      pppuVar3 = (undefined4 ***)appuStack_4c[0];
      if (uStack_38 < 0x10) {
        pppuVar3 = appuStack_4c;
      }
      FUN_008043a0(pcVar4,pppuVar3);
      ppcVar5 = ppcVar5 + 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
      pcVar4 = *ppcVar5;
    } while (pcVar4 != (char *)0x0);
  }
  return;
}


