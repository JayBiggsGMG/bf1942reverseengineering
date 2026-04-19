// Function: FUN_00638120
// Address: 00638120


undefined1 __fastcall FUN_00638120(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int unaff_EDI;
  int *piVar9;
  int local_48c;
  int iStack_488;
  int iStack_484;
  undefined2 uStack_480;
  ushort uStack_47c;
  ushort uStack_46a;
  ushort uStack_468;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_458 [28];
  int aiStack_43c [7];
  undefined1 auStack_420 [2];
  int iStack_41e;
  int iStack_418;
  char acStack_411 [9];
  int aiStack_408 [258];
  
  local_48c = param_1;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(2,0);
  uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))();
  if (uVar2 < 0x10015) {
    uVar6 = 0;
  }
  else {
    uVar6 = uVar2 - 0x10015;
  }
  while( true ) {
    if (uVar2 <= uVar6) {
      return 1;
    }
    if (uVar2 < 0x3ea) {
      uVar2 = 0;
    }
    else {
      uVar2 = uVar2 - 0x3ea;
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0,uVar2);
    if (cVar1 == '\0') break;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(acStack_411 + 1,0x400);
    if ((0x15 < uVar3) && (piVar4 = (int *)((int)&iStack_41e + uVar3), aiStack_408 < piVar4)) {
      do {
        if (((char)*piVar4 == 'P') && (*piVar4 == DAT_00959a50)) {
          local_48c = piVar4[2];
          iStack_488 = piVar4[3];
          uStack_480 = (undefined2)piVar4[5];
          cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0,piVar4[4]);
          if (cVar1 == '\0') {
            return 0;
          }
          while( true ) {
            uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(acStack_411 + 1,4);
            if ((uVar2 < 4) || (iStack_418 != DAT_00959a48)) {
              if (*(int *)(param_1 + 0x54) != 0) {
                return 1;
              }
              return 0;
            }
            iVar5 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(&local_48c,0x2a);
            if (iVar5 != 0x2a) {
              return 0;
            }
            if (0x400 < uStack_47c) break;
            uVar2 = (uint)uStack_47c;
            uVar6 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(auStack_420,uStack_47c);
            if (uVar6 != uVar2) {
              return 0;
            }
            acStack_411[uVar2 + 1] = '\0';
            if ((acStack_411[uVar2] == '/') || (acStack_411[uVar2] == '\\')) {
              cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))
                                (1,(uint)uStack_468 + (uint)uStack_46a);
              if (cVar1 == '\0') {
                return 0;
              }
            }
            else {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_458);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              operator=(abStack_458,acStack_411 + 1);
              piVar4 = &iStack_484;
              piVar8 = aiStack_43c;
              for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
                *piVar8 = *piVar4;
                piVar4 = piVar4 + 1;
                piVar8 = piVar8 + 1;
              }
              *(short *)piVar8 = (short)*piVar4;
              FUN_005812a0();
              iVar5 = *(int *)(param_1 + 0x50);
              iVar7 = *(int *)(iVar5 + 4);
              piVar4 = (int *)FUN_0045baf0(0x50);
              if (piVar4 != (int *)0x0) {
                piVar4[1] = iVar7;
                *piVar4 = iVar5;
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(piVar4 + 2),abStack_458);
                piVar8 = aiStack_43c;
                piVar9 = piVar4 + 9;
                for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *piVar9 = *piVar8;
                  piVar8 = piVar8 + 1;
                  piVar9 = piVar9 + 1;
                }
                *(short *)piVar9 = (short)*piVar8;
              }
              FUN_00637db0(1);
              *(int **)(iVar5 + 4) = piVar4;
              *(int **)piVar4[1] = piVar4;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_458);
              param_1 = unaff_EDI;
            }
          }
          return 0;
        }
        piVar4 = (int *)((int)piVar4 - 1);
      } while (aiStack_408 < piVar4);
    }
  }
  return 0;
}


