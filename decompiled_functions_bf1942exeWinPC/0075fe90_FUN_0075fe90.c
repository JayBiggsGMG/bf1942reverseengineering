// Function: FUN_0075fe90
// Address: 0075fe90


void __fastcall FUN_0075fe90(undefined4 *param_1)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  undefined4 *puVar6;
  int iVar7;
  
  *param_1 = &PTR_FUN_009377a8;
  iVar7 = 0;
  iVar3 = (**(code **)(*DAT_00a89778 + 4))();
  if (0 < iVar3) {
    do {
      uVar2 = *(uint *)(param_1[2] + iVar7 * 4);
      sVar5 = (short)(uVar2 >> 0x10);
      if (((uVar2 & 0xffff) == 0) ||
         (puVar6 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar2 & 0xffff) * 8),
         *(short *)((int)puVar6 + 6) != sVar5)) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = (undefined4 *)*puVar6;
      }
      iVar3 = *DAT_00a786f0;
      uVar4 = uVar2 & 0xffff;
      if ((uVar4 != 0) && (*(short *)(iVar3 + -2 + uVar4 * 8) == sVar5)) {
        psVar1 = (short *)(iVar3 + -2 + uVar4 * 8);
        *psVar1 = *psVar1 + 1;
        *(undefined4 *)(iVar3 + -8 + uVar4 * 8) = 0;
        *(undefined2 *)(iVar3 + -4 + uVar4 * 8) = 0;
        if (*(int *)(iVar3 + 0x7fffc) == 0) {
          *(uint *)(iVar3 + 0x7fff8) = uVar4;
        }
        else {
          *(short *)(iVar3 + -4 + *(int *)(iVar3 + 0x7fffc) * 8) = (short)uVar2;
        }
        *(uint *)(iVar3 + 0x7fffc) = uVar4;
      }
      if (puVar6 != (undefined4 *)0x0) {
        (**(code **)*puVar6)(1);
      }
      iVar7 = iVar7 + 1;
      iVar3 = (**(code **)(*DAT_00a89778 + 4))();
    } while (iVar7 < iVar3);
  }
  FUN_0045bb60(param_1[2]);
  FUN_0045bb60(param_1[0xd]);
  FUN_0045bb60(param_1[0xe]);
  FUN_0045bb60(param_1[0xc]);
  iVar7 = 0;
  iVar3 = (**(code **)(*DAT_00a89778 + 4))();
  if (0 < iVar3) {
    do {
      FUN_0045bb60(*(undefined4 *)(param_1[0xf] + iVar7 * 4));
      iVar7 = iVar7 + 1;
      iVar3 = (**(code **)(*DAT_00a89778 + 4))();
    } while (iVar7 < iVar3);
  }
  FUN_0045bb60(param_1[0xf]);
  FUN_007a7e90();
  return;
}


