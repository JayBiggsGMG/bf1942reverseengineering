// Function: FUN_00837600
// Address: 00837600


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00837600(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (*(float *)(param_1 + 0x1c) == param_2) {
    return;
  }
  if (param_2 <= _DAT_008c53c8) {
    if (param_2 < _DAT_008c41ac != (param_2 == _DAT_008c41ac)) {
      iVar2 = -10000;
      goto LAB_0083766d;
    }
  }
  else {
    param_2 = 1.0;
  }
  iVar2 = FUN_00804af0();
  if (iVar2 < -10000) {
    iVar2 = -10000;
  }
  else if (0 < iVar2) {
    iVar2 = 0;
  }
LAB_0083766d:
  *(float *)(param_1 + 0x1c) = param_2;
  *(int *)(param_1 + 0x20) = iVar2;
  iVar2 = *(int *)(param_1 + 0x5c);
  iVar1 = *(int *)(iVar2 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar2;
    piVar3[1] = iVar1;
    piVar3[2] = 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00468bd0(1);
}


