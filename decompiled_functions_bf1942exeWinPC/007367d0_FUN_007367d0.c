// Function: FUN_007367d0
// Address: 007367d0


void __fastcall FUN_007367d0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  float unaff_EDI;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  if (*(char *)(param_1 + 0xb0) != '\0') {
    piVar1 = (int *)(**(code **)(*DAT_00a897d4 + 0x14))(*(undefined4 *)(param_1 + 0xac));
    uVar2 = (**(code **)(*piVar1 + 0xcc))();
    if ((((uVar2 & 0xffff) != 0) &&
        (piVar3 = (int *)(*DAT_00a786f0 + -8 + (uVar2 & 0xffff) * 8),
        *(short *)((int)piVar3 + 6) == (short)(uVar2 >> 0x10))) && (iVar5 = *piVar3, iVar5 != 0)) {
      piVar3 = (int *)(**(code **)(**(int **)(iVar5 + 0x20) + 0x10))();
      piVar4 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
      if (((piVar4 != (int *)0x0) &&
          (piVar4 = (int *)(**(code **)(*piVar4 + 0x34))(), piVar4 != (int *)0x0)) &&
         (piVar4 = (int *)(**(code **)(*piVar4 + 8))(DAT_008dcbc4), piVar4 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0xb0))();
        iVar5 = FUN_00741f50();
        (**(code **)(*piVar3 + 0x44))();
        (**(code **)(*piVar4 + 0x40))(iVar5);
        fStack_18 = *(float *)(iVar5 + 0x30) - unaff_EDI * *(float *)(iVar5 + 0x20);
        fStack_14 = *(float *)(iVar5 + 0x34) - unaff_EDI * *(float *)(iVar5 + 0x24);
        fStack_10 = *(float *)(iVar5 + 0x38) - unaff_EDI * *(float *)(iVar5 + 0x28);
        (**(code **)(*piVar4 + 0x38))(&fStack_18);
      }
    }
  }
  return;
}


