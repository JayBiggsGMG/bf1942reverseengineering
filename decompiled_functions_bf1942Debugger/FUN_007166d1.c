/*
 * Program: BF1942_r.exe
 * Function: FUN_007166d1
 * Entry: 007166d1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007166d1(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  
  while( true ) {
    uVar2 = param_6;
    uVar1 = param_7;
    if (DAT_00d0767c != 0) {
      return;
    }
    uVar4 = (int)((param_5 & 0xffff) + (uVar1 & 0xffff)) >> 1;
    uVar5 = (int)((param_4 & 0xffff) + (uVar2 & 0xffff)) >> 1;
    fVar6 = (float10)FUN_007158fd(uVar5,uVar4,param_8);
    fVar7 = fVar6 - (float10)*(float *)(in_ECX + 0x31c);
    *(float *)(param_1 + 0x18) = (float)fVar7;
    if ((float10)0.0 <= fVar7) {
      if (fVar7 < (float10)_DAT_00bfe844 == (fVar7 == (float10)_DAT_00bfe844)) {
        fVar7 = (float10)1;
      }
      else {
        fVar7 = fVar7 * (float10)_DAT_00d07690;
      }
    }
    else {
      fVar7 = (float10)0;
    }
    *(float *)(param_1 + 0x18) = (float)fVar7;
    if (((*(int *)(param_1 + 0xc) == 0) && (*(char *)(param_1 + 0x14) != '\0')) &&
       ((float10)*(float *)(in_ECX + 0x31c) <= fVar6)) {
      FUN_0075acbf();
    }
    if (*(int *)(param_1 + 0xc) == 0) break;
    if ((*(char *)(param_1 + 0x14) == '\x01') && ((ushort)param_8 < 0x201)) {
      uVar3 = FUN_00715dba(in_ECX + 0xe8,uVar5,uVar4,param_2,param_3,param_4,param_5,param_8 * 2);
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x14) = uVar3;
      uVar3 = FUN_00715dba(in_ECX + 0xe8,uVar5,uVar4,uVar2,uVar1,param_2,param_3,param_8 * 2 + 1);
      *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x14) = uVar3;
    }
    else {
      *(char *)(*(int *)(param_1 + 0xc) + 0x14) = *(char *)(param_1 + 0x14);
      *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x14) = *(undefined1 *)(param_1 + 0x14);
    }
    if (*(int *)(in_ECX + 0x330) >> 1 <= (int)(param_8 & 0xffff)) {
      return;
    }
    FUN_007166d1(*(undefined4 *)(param_1 + 0xc),uVar5,uVar4,param_2,param_3,param_4,param_5,
                 param_8 * 2);
    param_1 = *(int *)(param_1 + 0x10);
    param_8 = param_8 * 2 + 1;
    param_7 = param_3;
    param_6 = param_2;
    param_5 = uVar1;
    param_4 = uVar2;
    param_3 = uVar4;
    param_2 = uVar5;
  }
  return;
}


