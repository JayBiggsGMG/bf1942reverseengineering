/*
 * Program: BF1942_r.exe
 * Function: FUN_008d4357
 * Entry: 008d4357
 * Naming: address-based
 */


undefined4 FUN_008d4357(uint *param_1,float param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  float fVar6;
  char cVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  byte bVar11;
  int *in_ECX;
  float10 fVar12;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  float local_c;
  int *local_8;
  
  piVar1 = *(int **)(in_ECX[0x29] + in_ECX[0x2b] * 4);
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  bVar11 = (byte)uVar3;
  if (uVar3 == 0) {
    uVar4 = *param_1;
    piVar1[1] = 0;
    *piVar1 = uVar4 + (int)param_2;
    piVar1[2] = uVar2 + param_3;
  }
  else {
    uVar4 = *param_1;
    piVar1[1] = 0;
    local_c = (float)(1 << (bVar11 - 1 & 0x1f));
    uVar8 = ~((1 << (bVar11 & 0x1f)) - 1U);
    *piVar1 = ((int)param_2 << (bVar11 & 0x1f)) + (int)local_c + (uVar4 & uVar8);
    piVar1[2] = (param_3 << (bVar11 & 0x1f)) + (int)local_c + (uVar8 & uVar2);
    local_10 = (undefined4 *)uVar2;
  }
  local_8 = in_ECX;
  cVar7 = FUN_0080416c();
  if (cVar7 != '\0') {
    piVar9 = (int *)FUN_008cbb81(uVar3);
    iVar10 = (**(code **)(*piVar9 + 0xc))(piVar1);
    if ((iVar10 == 0) &&
       (((char)local_8[0x28] == '\0' ||
        (cVar7 = FUN_008d1dbd(local_8 + 0x18,local_8 + 0x1b), cVar7 != '\0')))) {
      piVar9 = (int *)local_8[0x2e];
      while( true ) {
        if (piVar9 == (int *)local_8[0x2f]) {
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          param_2 = (float)param_1[1];
          local_10 = (undefined4 *)piVar1[2];
          local_c = (float)*piVar1;
          fVar12 = (float10)(**(code **)(*DAT_00c54448 + 0x54))
                                      ((float)(int)local_c,(float)(int)local_10,&local_1c);
          local_c = (float)fVar12;
          piVar1[1] = (int)local_c;
          fVar12 = (float10)thunk_FUN_004273cc(local_18);
          local_10 = (undefined4 *)(float)((float10)1.0 - fVar12);
          fVar12 = (float10)thunk_FUN_004273cc(param_2 - local_c);
          local_c = (float)(((float10)(float)local_10 * (float10)(float)local_10 * (float10)7.0 +
                            fVar12 * (float10)3.0) * (float10)16.0);
          param_2 = (float)(int)ROUND(ROUND(local_c));
          local_10 = &param_2;
          iVar10 = FUN_008d3a28(uVar3);
          local_10 = (undefined4 *)((iVar10 + (1 << (bVar11 & 0x1f))) * 0x10 + (int)param_2);
          fVar6 = (float)(int)local_10;
          if ((int)local_10 < 0) {
            fVar6 = fVar6 + 4.2949673e+09;
          }
          *(float *)(local_8[0x2a] + local_8[0x2b] * 4) = fVar6;
          iVar10 = (**(code **)(*local_8 + 8))(*(undefined4 *)(local_8[0x29] + local_8[0x2b] * 4));
          *(int *)(*(int *)(local_8[0x29] + local_8[0x2b] * 4) + 0x10) = iVar10 << 4;
          *(uint *)(*(int *)(local_8[0x29] + local_8[0x2b] * 4) + 0xc) = uVar3;
          local_8[0x2b] = local_8[0x2b] + 1;
          return 1;
        }
        local_10 = (undefined4 *)abs(*piVar9 - *piVar1);
        if (((int)local_10 < piVar9[2]) && (iVar10 = abs(piVar9[1] - piVar1[2]), iVar10 < piVar9[2])
           ) {
          bVar5 = iVar10 + (int)local_10 < piVar9[3];
        }
        else {
          bVar5 = false;
        }
        if (bVar5) break;
        piVar9 = piVar9 + 4;
      }
    }
  }
  return 0;
}


