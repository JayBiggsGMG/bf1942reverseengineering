// Function: FUN_005a9020
// Address: 005a9020


void __thiscall FUN_005a9020(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  LARGE_INTEGER local_8;
  
  puVar1 = *(uint **)(param_1 + 0x2440 + *(int *)(param_1 + 0x24c0) * 4);
  if ((*(byte *)(param_2 * 0x20 + 0x45c + param_1) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x2480 + *(int *)(param_1 + 0x24c0) * 4) = 0x200;
    QueryPerformanceCounter(&local_8);
    uVar4 = local_8.s.LowPart - *puVar1;
    uVar5 = uVar4 - DAT_009ab608;
    uVar3 = (((local_8.s.HighPart - puVar1[1]) - (uint)(local_8.s.LowPart < *puVar1)) - DAT_009ab60c
            ) - (uint)(uVar4 < DAT_009ab608);
    puVar1[3] = puVar1[3] + uVar3 + (uint)CARRY4(puVar1[2],uVar5);
    uVar4 = puVar1[7];
    puVar1[2] = puVar1[2] + uVar5;
    uVar6 = puVar1[6];
    *puVar1 = 0;
    puVar1[1] = 0;
    if ((uVar4 <= uVar3) && ((uVar4 < uVar3 || (uVar6 < uVar5)))) {
      uVar4 = uVar3;
      uVar6 = uVar5;
    }
    puVar1[7] = uVar4;
    uVar4 = puVar1[5];
    puVar1[6] = uVar6;
    uVar6 = puVar1[4];
    if ((uVar3 < uVar4) || ((uVar3 <= uVar4 && (uVar5 <= uVar6)))) {
      uVar4 = uVar3;
      uVar6 = uVar5;
    }
    puVar1[4] = uVar6;
    puVar1[5] = uVar4;
    if ((undefined4 *)puVar1[0xe] != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)puVar1[0xe];
      fVar7 = (float10)FUN_005a8850(uVar5,uVar3);
      (*(code *)*puVar2)((float)(fVar7 * (float10)(float)puVar1[0xf]));
    }
    if (puVar1[0xc] % 0x1e == 0) {
      uVar4 = puVar1[8];
      uVar6 = puVar1[10];
      puVar1[8] = uVar4 + puVar1[6];
      puVar1[10] = uVar6 + puVar1[4];
      puVar1[9] = puVar1[9] + puVar1[7] + (uint)CARRY4(uVar4,puVar1[6]);
      puVar1[0xb] = puVar1[0xb] + puVar1[5] + (uint)CARRY4(uVar6,puVar1[4]);
      puVar1[4] = (uint)&DAT_00989680;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
    }
    *(int *)(param_1 + 0x24c0) = *(int *)(param_1 + 0x24c0) + -1;
  }
  return;
}


