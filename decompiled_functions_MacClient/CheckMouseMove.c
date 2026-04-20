/*
 * Program: Battlefield 1942
 * Function: CheckMouseMove
 * Entry: 0000a3b0
 * Naming: semantic
 */


/* CheckMouseMove(EventRecord*) */

ulonglong CheckMouseMove(EventRecord *param_1)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  char cVar4;
  longlong lVar5;
  short local_20;
  short sStack_1e;
  
  if (ASL::mAppSuspended == '\0') {
    iVar1 = *(int *)(param_1 + 6);
    lVar5 = 0;
    iVar2 = DAT_0097e0e0;
    if (1 < (uint)(iVar1 - DAT_0097e0e0)) {
      sStack_1e = (short)*(undefined4 *)(param_1 + 10);
      local_20 = (short)((uint)*(undefined4 *)(param_1 + 10) >> 0x10);
      iVar2 = iVar1;
      if ((sStack_1e != DAT_0097e0de) || (local_20 != DAT_0097e0dc)) {
        *(undefined2 *)param_1 = 0xf;
        *(undefined4 *)(param_1 + 2) = 0xfa000000;
        *(short *)(param_1 + 10) = local_20;
        DAT_0097e0dc = local_20;
        DAT_0097e0de = sStack_1e;
        *(short *)(param_1 + 0xc) = sStack_1e;
        cVar4 = _Button();
        if (cVar4 == '\0') {
          *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) | 2;
        }
        else {
          *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) | 1;
        }
        lVar5 = 1;
      }
    }
    DAT_0097e0e0 = iVar2;
    uVar3 = (ulonglong)(-lVar5 << 0x20) >> 0x3f;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


