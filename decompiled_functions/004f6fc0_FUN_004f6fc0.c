// Function: FUN_004f6fc0
// Address: 004f6fc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall FUN_004f6fc0(int param_1)

{
  int iVar1;
  float10 fVar2;
  undefined4 uVar3;
  float fVar4;
  
  if (*(int *)(param_1 + 0x594) != 0) {
    return 0;
  }
  uVar3 = *(undefined4 *)(param_1 + 1000);
  iVar1 = (**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(uVar3);
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x4c) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
    if (iVar1 == DAT_008dcd20) {
      fVar2 = (float10)FUN_00539a10();
      fVar4 = (float)fVar2;
      fVar2 = (float10)FUN_00539810(uVar3,fVar4,param_1);
      if (fVar2 == (float10)_DAT_008c41e8) {
        if (_DAT_008c41ac < fVar4) {
          return 0;
        }
      }
      else if (fVar2 < (float10)fVar4) {
        return 0;
      }
    }
  }
  return 1;
}


