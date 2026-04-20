/*
 * Program: BF1942_r.exe
 * Function: FUN_008d4153
 * Entry: 008d4153
 * Naming: address-based
 */


undefined4 FUN_008d4153(uint *param_1,float param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int *in_ECX;
  float10 fVar10;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  float local_c;
  int *local_8;
  
  piVar1 = *(int **)(in_ECX[0x29] + in_ECX[0x2b] * 4);
  uVar2 = param_1[3];
  bVar9 = (byte)uVar2;
  if (uVar2 == 0) {
    uVar3 = *param_1;
    uVar6 = param_1[2];
    piVar1[1] = 0;
    *piVar1 = uVar3 + (int)param_2;
    piVar1[2] = uVar6 + param_3;
  }
  else {
    local_10 = (undefined4 *)param_1[2];
    uVar3 = *param_1;
    local_c = (float)(1 << (bVar9 - 1 & 0x1f));
    piVar1[1] = 0;
    uVar6 = ~((1 << (bVar9 & 0x1f)) - 1U);
    *piVar1 = ((int)param_2 << (bVar9 & 0x1f)) + (int)local_c + (uVar3 & uVar6);
    piVar1[2] = (param_3 << (bVar9 & 0x1f)) + (int)local_c + (uVar6 & (uint)local_10);
  }
  local_8 = in_ECX;
  cVar5 = FUN_0080416c();
  if (cVar5 != '\0') {
    piVar7 = (int *)FUN_008cbb81(uVar2);
    iVar8 = (**(code **)(*piVar7 + 0xc))(piVar1);
    if ((iVar8 == 0) &&
       (((char)local_8[0x28] == '\0' ||
        (cVar5 = FUN_008d1dbd(local_8 + 0x18,local_8 + 0x1b), cVar5 != '\0')))) {
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      param_2 = (float)param_1[1];
      local_10 = (undefined4 *)piVar1[2];
      local_c = (float)*piVar1;
      fVar10 = (float10)(**(code **)(*DAT_00c54448 + 0x54))
                                  ((float)(int)local_c,(float)(int)local_10,&local_1c);
      local_c = (float)fVar10;
      piVar1[1] = (int)local_c;
      fVar10 = (float10)thunk_FUN_004273cc(local_18);
      local_10 = (undefined4 *)(float)((float10)1.0 - fVar10);
      fVar10 = (float10)thunk_FUN_004273cc(param_2 - local_c);
      local_c = (float)(((float10)(float)local_10 * (float10)(float)local_10 * (float10)7.0 +
                        fVar10 * (float10)3.0) * (float10)16.0);
      param_2 = (float)(int)ROUND(ROUND(local_c));
      local_10 = &param_2;
      iVar8 = FUN_008d3a28(uVar2);
      local_10 = (undefined4 *)((iVar8 + (1 << (bVar9 & 0x1f))) * 0x10 + (int)param_2);
      fVar4 = (float)(int)local_10;
      if ((int)local_10 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      *(float *)(local_8[0x2a] + local_8[0x2b] * 4) = fVar4;
      iVar8 = (**(code **)(*local_8 + 8))(*(undefined4 *)(local_8[0x29] + local_8[0x2b] * 4));
      *(int *)(*(int *)(local_8[0x29] + local_8[0x2b] * 4) + 0x10) = iVar8 << 4;
      *(uint *)(*(int *)(local_8[0x29] + local_8[0x2b] * 4) + 0xc) = uVar2;
      local_8[0x2b] = local_8[0x2b] + 1;
      return 1;
    }
  }
  return 0;
}


