// Function: FUN_004f76d0
// Address: 004f76d0


void __thiscall FUN_004f76d0(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  FUN_004f73b0((byte)param_2 >> 4 & 1);
  iVar1 = *(int *)(param_1 + 1000);
  if ((param_2 & 0x20) == 0) {
    if (iVar1 != -1) {
      iVar1 = (**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(iVar1);
      if (iVar1 != 0) {
        FUN_005391b0(0);
        *(byte *)(param_1 + 0x416) = *(byte *)(param_1 + 0x416) & 0xdf;
      }
    }
  }
  else if (iVar1 != -1) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(iVar1);
    if (iVar1 != 0) {
      FUN_005391b0(1);
      *(byte *)(param_1 + 0x416) = *(byte *)(param_1 + 0x416) | 0x20;
    }
  }
  iVar1 = *(int *)(param_1 + 1000);
  if ((char)(byte)param_2 < '\0') {
    if (iVar1 != -1) {
      piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(iVar1);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x100))(1);
        *(byte *)(param_1 + 0x416) = *(byte *)(param_1 + 0x416) | 0x80;
      }
    }
  }
  else if (iVar1 != -1) {
    piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(iVar1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x100))(0);
      *(byte *)(param_1 + 0x416) = *(byte *)(param_1 + 0x416) & 0x7f;
    }
  }
  *(short *)(param_1 + 0x416) = (short)param_2;
  *(uint *)(param_1 + 0x594) = param_2 >> 8 & 0x1f;
  return;
}


