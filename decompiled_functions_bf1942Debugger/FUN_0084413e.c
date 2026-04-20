/*
 * Program: BF1942_r.exe
 * Function: FUN_0084413e
 * Entry: 0084413e
 * Naming: address-based
 */


void FUN_0084413e(void)

{
  int *piVar1;
  float *pfVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *in_ECX;
  int *piVar10;
  float10 fVar11;
  undefined1 local_a8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  undefined1 local_64 [4];
  float local_60 [2];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined1 local_38 [4];
  int *local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  int local_18;
  int local_14;
  float local_10;
  int local_c;
  float *local_8;
  
  FUN_00824494();
  if (in_ECX[0x78] == 0) {
    FUN_0083d449();
  }
  else {
    piVar4 = (int *)FUN_007f13a4(in_ECX[0x29]);
    if (piVar4 != (int *)0x0) {
      piVar1 = piVar4 + 9;
      if (piVar1 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)*piVar1;
      }
      if (piVar10 != (int *)0x0) {
        if (piVar1 == (int *)0x0) {
          local_18 = 0;
        }
        else {
          local_18 = piVar4[0xb];
        }
        if (local_18 != 0) {
          local_34 = piVar4;
          cVar3 = (**(code **)(*(int *)piVar4[8] + 0xb4))();
          if (cVar3 == '\0') {
            local_20 = -1;
          }
          else {
            uVar5 = (**(code **)(*in_ECX + 0xd4))();
            local_20 = FUN_00833ce2(uVar5);
          }
          if ((int *)in_ECX[0x20] != (int *)0x0) {
            (**(code **)(*(int *)in_ECX[0x20] + 0x10))(0);
          }
          local_24 = in_ECX[0x7a];
          local_14 = FUN_007f13a4(local_24);
          if ((local_14 != 0) &&
             (cVar3 = (**(code **)(**(int **)(local_14 + 0x20) + 0x68))(), cVar3 == '\0')) {
            uVar5 = (**(code **)(*in_ECX + 0xd4))();
            local_24 = FUN_00833ca3(uVar5);
          }
          pfVar6 = local_60;
          uVar5 = (**(code **)(*piVar10 + 0x28))(pfVar6,&local_30);
          (**(code **)(*piVar4 + 0x24))(uVar5);
          thunk_FUN_0046e40e(uVar5,pfVar6);
          pfVar6 = (float *)(**(code **)(*piVar4 + 0x18))();
          local_30 = local_30 + *pfVar6;
          local_2c = local_2c + pfVar6[1];
          local_28 = local_28 + pfVar6[2];
          fVar11 = (float10)(**(code **)(*piVar10 + 0x2c))();
          local_1c = (float)fVar11;
          fVar11 = (float10)(**(code **)(*DAT_00d34f44 + 0x90))();
          local_48 = (float)fVar11;
          fVar11 = (float10)(**(code **)(*DAT_00d34f44 + 0x88))();
          local_c = *(int *)in_ECX[0x77];
          local_44 = (float)(fVar11 * (float10)1.2);
          pfVar6 = (float *)in_ECX[0x70];
          if ((int *)local_c != (int *)in_ECX[0x77]) {
            do {
              iVar9 = local_c;
              local_14 = *(int *)(local_c + 0xc);
              local_10 = 0.0;
              local_8 = (float *)FUN_007f13a4(local_14);
              if (local_8 != (float *)0x0) {
                cVar3 = (**(code **)(*(int *)local_8[8] + 0x68))();
                if (cVar3 == '\0') {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_80,"info->isPrimary()");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_9c,"AIBot\\BotMain.cpp");
                  iVar7 = FUN_006018db(3,local_9c,0x1729,local_80);
                  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar7 + 0x40),"Obstacle isn\'t primary object");
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_9c);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_80);
                }
                if (local_8 == (float *)0xffffffdc) {
                  piVar4 = (int *)0x0;
                }
                else {
                  piVar4 = (int *)local_8[0xb];
                }
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x10))();
                  fVar11 = (float10)thunk_FUN_00428c37();
                  fVar11 = (float10)thunk_FUN_004273e3((float)fVar11);
                  local_10 = (float)fVar11;
                }
              }
              pfVar2 = *(float **)(iVar9 + 0x10);
              fVar11 = (float10)(**(code **)(*DAT_00d35240 + 4))();
              if ((local_14 == -1) || (local_14 != local_20)) {
                if ((local_8 != (float *)0x0) && ((local_14 != local_24 && (local_10 <= local_44))))
                {
                  if ((float10)local_48 < fVar11 - (float10)*pfVar2) {
                    fVar11 = (float10)FUN_00833d09();
                    local_10 = (float)(fVar11 * (float10)5.0 + (float10)local_1c);
                    thunk_FUN_0046e4f4(local_a8,pfVar2 + 2);
                    fVar11 = (float10)thunk_FUN_00428c37();
                    if ((float10)local_10 * (float10)local_10 < fVar11) goto LAB_0084441f;
                  }
                  goto LAB_008444b7;
                }
LAB_0084441f:
                if (local_14 == in_ECX[0x7a]) {
                  *(undefined1 *)(in_ECX + 0x79) = 1;
                  *(uint *)(in_ECX[0x65] + 0x98) = *(uint *)(in_ECX[0x65] + 0x98) | 4;
                  *(uint *)(in_ECX[0x66] + 0x98) = *(uint *)(in_ECX[0x66] + 0x98) | 4;
                  *(uint *)(in_ECX[0x67] + 0x98) = *(uint *)(in_ECX[0x67] + 0x98) | 4;
                }
                FUN_00843ff1(1);
                local_c = FUN_008386bd(local_38,local_c);
                local_c = *(int *)local_c;
              }
              else {
LAB_008444b7:
                for (local_8 = (float *)pfVar2[7]; local_8 != (float *)pfVar2[8];
                    local_8 = local_8 + 2) {
                  if (pfVar6 == (float *)in_ECX[0x71]) {
                    local_50 = local_8[1];
                    local_4c = local_1c + pfVar2[5];
                    local_54 = *local_8;
                    puVar8 = (undefined4 *)FUN_00840729(local_64,pfVar6,&local_54);
                    pfVar6 = (float *)*puVar8;
                  }
                  else {
                    *pfVar6 = *local_8;
                    pfVar6[1] = local_8[1];
                    pfVar6[2] = local_1c + pfVar2[5];
                  }
                  if (((((uint)local_34[1] >> 4 & 1) == 0) && ((int *)in_ECX[0x20] != (int *)0x0))
                     && (cVar3 = (**(code **)(*(int *)in_ECX[0x20] + 0x14))(), cVar3 == '\0')) {
                    cVar3 = (**(code **)(*(int *)in_ECX[0x20] + 8))(local_60);
                    iVar9 = *(int *)in_ECX[0x20];
                    if (cVar3 != '\0') {
                      fVar11 = (float10)(**(code **)(iVar9 + 0x18))();
                      fVar11 = (float10)pfVar6[2] - fVar11;
                      local_40 = local_60[0];
                      local_3c = local_58;
                      if ((fVar11 < (float10)0.0) ||
                         (fVar11 * fVar11 <=
                          ((float10)local_58 - (float10)pfVar6[1]) *
                          ((float10)local_58 - (float10)pfVar6[1]) +
                          ((float10)local_60[0] - (float10)*pfVar6) *
                          ((float10)local_60[0] - (float10)*pfVar6))) goto LAB_008445aa;
                      iVar9 = *(int *)in_ECX[0x20];
                    }
                    (**(code **)(iVar9 + 0x10))(1);
                  }
LAB_008445aa:
                  pfVar6 = pfVar6 + 3;
                }
                FUN_008351bf();
              }
            } while (local_c != in_ECX[0x77]);
          }
          FUN_0083eb08(local_38,pfVar6,in_ECX[0x71]);
          FUN_00824494();
        }
      }
    }
  }
  return;
}


