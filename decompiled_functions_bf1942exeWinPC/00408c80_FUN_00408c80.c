// Function: FUN_00408c80
// Address: 00408c80


void __thiscall FUN_00408c80(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_retaddr;
  
  if ((int *)param_2[0x1a] != (int *)0x0) {
    iVar2 = (**(code **)(*(int *)param_2[0x1a] + 8))(DAT_008fefe8);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 0x70);
    }
    iVar2 = *(int *)(param_1 + 0x178);
    iVar1 = *(int *)(iVar2 + 4);
    piVar3 = (int *)FUN_0045baf0(0xc);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar2;
      piVar3[1] = iVar1;
      piVar3[2] = unaff_retaddr;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00468bd0(1);
  }
  piVar3 = (int *)(**(code **)(*param_2 + 0x78))();
  if (piVar3 != (int *)0x0) {
    for (piVar3 = (int *)(**(code **)(*piVar3 + 8))(DAT_008dcbe8); piVar3 != (int *)0x0;
        piVar3 = (int *)(**(code **)(*(int *)piVar3[0x15] + 8))(DAT_008dcbe8)) {
      iVar2 = (**(code **)(*(int *)piVar3[0x13] + 0xc))();
      if ((iVar2 == DAT_008dcd10) ||
         ((iVar2 = (**(code **)(*piVar3 + 8))(DAT_008de484), iVar2 == 0 &&
          (iVar2 = (**(code **)(*(int *)piVar3[0x13] + 0xc))(), iVar2 == DAT_008dcd2c)))) {
        FUN_00408c80(piVar3,param_2);
      }
      if ((int *)piVar3[0x15] == (int *)0x0) {
        return;
      }
    }
  }
  return;
}


