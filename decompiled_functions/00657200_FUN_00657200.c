// Function: FUN_00657200
// Address: 00657200


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00657200(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8,uint param_9)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  
  while( true ) {
    uVar4 = param_7;
    uVar3 = param_8;
    if (DAT_00a5c434 != 0) {
      return;
    }
    uVar6 = (int)((param_6 & 0xffff) + (uVar3 & 0xffff)) >> 1;
    uVar7 = (int)((param_5 & 0xffff) + (uVar4 & 0xffff)) >> 1;
    fVar8 = (float10)FUN_006563a0(uVar7,uVar6,param_9);
    fVar1 = (float)(fVar8 - (float10)*(float *)(param_1 + 0x31c));
    bVar2 = _DAT_008c41ac <= fVar1;
    *(float *)(param_2 + 0x18) = fVar1;
    if (bVar2) {
      if (fVar1 < _DAT_00959e70 == (fVar1 == _DAT_00959e70)) {
        *(undefined4 *)(param_2 + 0x18) = 0x3f800000;
      }
      else {
        *(float *)(param_2 + 0x18) = fVar1 * _DAT_00a5c448;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x18) = 0;
    }
    if (((*(int *)(param_2 + 0xc) == 0) && (*(char *)(param_2 + 0x14) != '\0')) &&
       ((float10)*(float *)(param_1 + 0x31c) <= fVar8)) {
      FUN_00685150();
    }
    if (*(int *)(param_2 + 0xc) == 0) break;
    if ((*(char *)(param_2 + 0x14) == '\x01') && ((ushort)param_9 < 0x201)) {
      uVar5 = FUN_00656710(param_1 + 0xe8,uVar7,uVar6,param_3,param_4,param_5,param_6,param_9 * 2);
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 0x14) = uVar5;
      uVar5 = FUN_00656710(param_1 + 0xe8,uVar7,uVar6,uVar4,uVar3,param_3,param_4,param_9 * 2 + 1);
      *(undefined1 *)(*(int *)(param_2 + 0x10) + 0x14) = uVar5;
    }
    else {
      *(char *)(*(int *)(param_2 + 0xc) + 0x14) = *(char *)(param_2 + 0x14);
      *(undefined1 *)(*(int *)(param_2 + 0x10) + 0x14) = *(undefined1 *)(param_2 + 0x14);
    }
    if (*(int *)(param_1 + 0x330) >> 1 <= (int)(param_9 & 0xffff)) {
      return;
    }
    FUN_00657200(*(undefined4 *)(param_2 + 0xc),uVar7,uVar6,param_3,param_4,param_5,param_6,
                 param_9 * 2);
    param_2 = *(int *)(param_2 + 0x10);
    param_9 = param_9 * 2 + 1;
    param_8 = param_4;
    param_7 = param_3;
    param_6 = uVar3;
    param_5 = uVar4;
    param_4 = uVar6;
    param_3 = uVar7;
  }
  return;
}


