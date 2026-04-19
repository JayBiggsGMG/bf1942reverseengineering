// Function: FUN_0054f580
// Address: 0054f580


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0054f580(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  char *pcVar10;
  float local_18c;
  int iStack_188;
  int iStack_180;
  int iStack_17c;
  undefined4 auStack_178 [4];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_11c [28];
  undefined1 auStack_100 [256];
  
  iVar7 = param_1[0x13];
  if (((*(float *)(iVar7 + 0x244) != _DAT_008c41ac) || (*(float *)(iVar7 + 0x248) != _DAT_008c41ac))
     && (param_1[0x14] != 0)) {
    piVar3 = *(int **)(param_1[0x14] + 0x60);
    local_18c = 0.0;
    if (piVar3 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar3 + 0x10))();
      iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
      if (iVar1 == DAT_008dccb8) {
        puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x68))();
        fVar8 = (float10)FUN_0057bcb0(*puVar2);
        fVar9 = (float10)FUN_0057bd90();
        local_18c = (float)(fVar9 * (float10)(float)fVar8);
      }
    }
    param_1[0x5c] = (int)(local_18c * *(float *)(iVar7 + 0x244) + (float)param_1[0x5c]);
    param_1[0x5d] = (int)(local_18c * *(float *)(iVar7 + 0x248) + (float)param_1[0x5d]);
    piVar3 = (int *)(**(code **)(*param_1 + 0x24))(DAT_00903490,DAT_00903518);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(param_1 + 0x50);
    }
  }
  if (param_1[0x4b] != 0) {
    if (param_1[0x49] != 0) {
      FUN_00613280(param_1[0x4b],0,0xffffffff);
    }
    if (*(int *)(param_1[0x4b] + 4) != 0) {
      if (*(int *)(iVar7 + 0x234) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(iVar7 + 0x238) - *(int *)(iVar7 + 0x234) >> 5;
      }
      if (*(int *)(param_1[0x4b] + 4) == iVar1) {
        piVar3 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
        piVar3 = (int *)(**(code **)(*piVar3 + 0x78))();
        iStack_180 = 0;
        local_18c = 0.0;
        if (piVar3 != (int *)0x0) {
          iStack_188 = 0;
          iStack_17c = 0;
          do {
            if (iStack_180 == *(int *)(iStack_17c + *(int *)(iVar7 + 0x234))) {
              puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x70))();
              puVar6 = auStack_178;
              for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
                *puVar6 = *puVar2;
                puVar2 = puVar2 + 1;
                puVar6 = puVar6 + 1;
              }
              puVar2 = (undefined4 *)(*(int *)param_1[0x4b] + 8 + iStack_188);
              iStack_188 = iStack_188 + 0xe8;
              auStack_178[0] = 0x3f800000;
              auStack_178[1] = 0;
              auStack_178[2] = 0;
              uStack_168 = 0;
              uStack_164 = 0x3f800000;
              uStack_160 = 0;
              uStack_158 = 0;
              uStack_154 = 0;
              uStack_150 = 0x3f800000;
              puVar6 = auStack_178;
              for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
                *puVar2 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar2 = puVar2 + 1;
              }
              local_18c = (float)((int)local_18c + 1);
              iStack_17c = iStack_17c + 0x20;
              if ((*(int *)(iVar7 + 0x234) == 0) ||
                 ((uint)(*(int *)(iVar7 + 0x238) - *(int *)(iVar7 + 0x234) >> 5) <= (uint)local_18c)
                 ) break;
            }
            piVar3 = (int *)piVar3[0x15];
            iStack_180 = iStack_180 + 1;
          } while (piVar3 != (int *)0x0);
        }
        if (*(int *)(iVar7 + 0x234) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(int *)(iVar7 + 0x238) - *(int *)(iVar7 + 0x234) >> 5;
        }
        if (local_18c != (float)uVar4) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_11c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_138,"");
          if (*(int *)(iVar7 + 0x234) == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(int *)(iVar7 + 0x238) - *(int *)(iVar7 + 0x234) >> 5;
          }
          iVar1 = FUN_005821a0(4,abStack_138,0,abStack_11c);
          pcVar10 = "!=";
          pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar1 + 0x40),"updateAnimations:");
          pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar5,(int)local_18c);
          pbVar5 = std::operator<<(pbVar5,pcVar10);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar4);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c)
          ;
        }
      }
    }
    if (*(char *)(iVar7 + 0x27c) == '\0') {
      FUN_00611690(0,0xffffffff);
    }
    else {
      FUN_0040d2e0(*(int *)param_1[0x4b] + 0xf0,*(int *)param_1[0x4b] + 8);
      FUN_0040d2e0(&DAT_009a1898,auStack_178);
      (**(code **)(*param_1 + 0x74))(auStack_100);
      (**(code **)(*param_1 + 0x58))();
    }
    for (iVar7 = param_1[0x4d]; iVar7 != param_1[0x4e]; iVar7 = iVar7 + 0xc) {
      piVar3 = *(int **)(iVar7 + 4);
      uVar4 = piVar3[1];
      if (((uVar4 & 2) != 0) && ((uVar4 & 1) == 0)) {
        FUN_0040d2e0(*(int *)(iVar7 + 8) * 0xe8 + 8 + *(int *)param_1[0x4b],&DAT_009a1898);
        FUN_0040d2e0(&DAT_009a1898,auStack_100);
        (**(code **)(*piVar3 + 0x74))(auStack_178);
        (**(code **)(**(int **)(iVar7 + 4) + 0x58))();
      }
    }
  }
  return;
}


