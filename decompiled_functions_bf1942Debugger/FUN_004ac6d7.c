/*
 * Program: BF1942_r.exe
 * Function: FUN_004ac6d7
 * Entry: 004ac6d7
 * Naming: address-based
 */


uint FUN_004ac6d7(void)

{
  float fVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  uint in_EAX;
  undefined4 uVar13;
  undefined4 uVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int in_ECX;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  int in_stack_00000010;
  undefined4 uVar26;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_50;
  float local_48;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 *local_8;
  
  if (((*(char *)(in_ECX + 0x41) != '\0') && (in_stack_00000010 == 1)) &&
     (in_EAX = thunk_FUN_0046fcf1(), (char)in_EAX == '\0')) {
    fVar20 = (float10)thunk_FUN_004a9194(0x40133333,
                                         (1.0 - *(float *)(in_ECX + 0x44)) *
                                         *(float *)(in_ECX + 0x48));
    fVar4 = 1.0 - *(float *)(in_ECX + 0x44);
    fVar5 = *(float *)(in_ECX + 0x44) * 0.5;
    fVar1 = *(float *)(in_ECX + 0x60);
    local_18 = fVar4 * *(float *)(in_ECX + 100) + fVar5;
    uVar26 = 0;
    uVar13 = FUN_008fce8c(0);
    uVar14 = FUN_008fce88(uVar13);
    thunk_FUN_004a9239(uVar14,uVar13,uVar26);
    local_8 = (undefined4 *)(local_60 * (float)fVar20);
    fVar21 = (float10)thunk_FUN_0046df20(-*(float *)(in_ECX + 0x68));
    fVar3 = (float10)(float)local_8;
    fVar6 = local_5c * (float)fVar20;
    fVar22 = (float10)thunk_FUN_004a91b8(-*(float *)(in_ECX + 0x68));
    fVar23 = (float10)thunk_FUN_004a91b8(-*(float *)(in_ECX + 0x68));
    fVar20 = (float10)(float)local_8;
    fVar24 = (float10)thunk_FUN_0046df20(-*(float *)(in_ECX + 0x68));
    pfVar15 = (float *)FUN_008ff322();
    fVar7 = *pfVar15 - ((local_60 * 0.5 + local_68) - 400.0);
    fVar8 = pfVar15[1] - ((local_5c * 0.5 + local_64) - 300.0);
    fVar25 = (float10)thunk_FUN_004273cc(fVar7);
    if ((fVar25 < (float10)(local_60 * 0.5)) &&
       (fVar25 = (float10)thunk_FUN_004273cc(fVar8), fVar25 < (float10)(local_5c * 0.5))) {
      fVar9 = fVar7 * (float)-(fVar23 / fVar20) + fVar8 * (float)(fVar24 / (float10)fVar6) +
              local_18;
      iVar16 = thunk_FUN_0047159c();
      local_1c = 3.4028235e+38;
      iVar17 = FUN_004d4d0e();
      uVar13 = 0;
      if (iVar17 != 0) {
        iVar17 = (**(code **)(*DAT_00c285dc + 0x18))(*(undefined4 *)(in_ECX + 0x3c));
        uVar13 = 0;
        if (iVar17 != 0) {
          uVar13 = *(undefined4 *)(iVar17 + 0xac);
          FUN_004d4d0a();
          iVar18 = FUN_004d77ab(uVar13);
          puVar2 = *(undefined4 **)(iVar18 + 4);
          if (puVar2 == (undefined4 *)0x0) {
            local_8 = (undefined4 *)0x0;
          }
          else {
            local_8 = (undefined4 *)*puVar2;
          }
          if (local_8 != puVar2) {
            do {
              uVar13 = local_8[2];
              FUN_004d7a55(uVar13);
              iVar19 = FUN_004d780f();
              if ((iVar19 != 0) && (cVar12 = FUN_004d5b63(0), cVar12 != '\0')) {
                cVar12 = (**(code **)(*DAT_00c06104 + 0xbc))();
                if (cVar12 == '\0') {
                  pfVar15 = (float *)FUN_004d6494();
                  local_50 = *pfVar15;
                  local_48 = pfVar15[2];
                }
                else {
                  local_c = 0.0;
                  local_10 = 0.0;
                  local_14 = 0.0;
                  local_18 = 0.0;
                  (**(code **)(*DAT_00c06104 + 0xc4))(&local_c,&local_10,&local_14,&local_18);
                  iVar19 = thunk_FUN_0047159c();
                  fVar10 = -local_c;
                  fVar11 = -local_10;
                  local_50 = (float)iVar19 / local_14;
                  local_48 = (float)iVar19 / local_18;
                  pfVar15 = (float *)FUN_004d6494();
                  local_50 = (*pfVar15 + fVar10) * local_50;
                  local_48 = (pfVar15[2] + fVar11) * local_48;
                }
                local_48 = local_48 * (1.0 / (float)iVar16);
                local_50 = local_50 * (1.0 / (float)iVar16);
                fVar20 = (float10)thunk_FUN_004a917b(local_50);
                local_18 = -local_48;
                fVar23 = (float10)thunk_FUN_004a917b(local_18);
                fVar10 = (fVar7 * (float)(fVar21 / fVar3) + fVar8 * (float)(fVar22 / (float10)fVar6)
                         + fVar4 * fVar1 + fVar5) - (float)((float10)local_50 - fVar20);
                fVar11 = fVar9 - (float)((float10)local_18 - fVar23);
                fVar10 = fVar10 * fVar10 + fVar11 * fVar11;
                if ((fVar10 < 0.0225) && (fVar10 < local_1c)) {
                  *(undefined4 *)(in_ECX + 0xdc) = uVar13;
                  local_1c = fVar10;
                }
              }
              local_8 = (undefined4 *)*local_8;
            } while (local_8 != *(undefined4 **)(iVar18 + 4));
          }
          if (*(char *)(iVar17 + 0xa9) == '\0') {
            *(undefined4 *)(iVar17 + 0xb0) = *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x30) + 0x84);
            *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x30) + 0x88) =
                 *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x30) + 0x84);
          }
          uVar13 = *(undefined4 *)(in_ECX + 0xdc);
          *(undefined4 *)(in_ECX + 0xd8) = uVar13;
          *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x30) + 0x14) = uVar13;
        }
      }
      return CONCAT31((int3)((uint)uVar13 >> 8),1);
    }
    in_EAX = (**(code **)(*DAT_00c285dc + 0x18))(*(undefined4 *)(in_ECX + 0x3c));
    if ((in_EAX != 0) && (*(char *)(in_EAX + 0xa9) == '\0')) {
      *(undefined4 *)(in_EAX + 0xb0) = *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x30) + 0x88);
      in_EAX = *(uint *)(DAT_00d0a410 + 0x30);
      *(undefined4 *)(in_EAX + 0x88) = *(undefined4 *)(in_EAX + 0x84);
    }
  }
  return in_EAX & 0xffffff00;
}


