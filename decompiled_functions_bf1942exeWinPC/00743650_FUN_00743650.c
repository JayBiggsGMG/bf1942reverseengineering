// Function: FUN_00743650
// Address: 00743650


void __thiscall FUN_00743650(int *param_1,char param_2,char param_3,char param_4)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_1[0x29] & 0xffff;
  if ((uVar4 == 0) ||
     (piVar1 = (int *)(*DAT_00a786f0 + -8 + uVar4 * 8),
     *(short *)((int)piVar1 + 6) != (short)((uint)param_1[0x29] >> 0x10))) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar1;
    if ((iVar5 != 0) && (bVar2 = true, (*(uint *)(iVar5 + 4) >> 0x16 & 1) != 0)) goto LAB_0074369e;
  }
  bVar2 = false;
LAB_0074369e:
  if (param_2 != '\0') {
    if ((((undefined4 *)param_1[1])[0x38] & 1) != 0) {
      *(undefined4 *)param_1[1] = 0;
    }
    if ((*(uint *)(param_1[1] + 0xe0) & 2) != 0) {
      *(undefined4 *)(param_1[1] + 4) = 0;
    }
    if ((*(uint *)(param_1[1] + 0xe0) & 4) != 0) {
      *(undefined4 *)(param_1[1] + 8) = 0;
    }
    if (((*(uint *)(iVar5 + 4) >> 4 & 1) == 0) && ((*(uint *)(param_1[1] + 0xe0) & 8) != 0)) {
      *(undefined4 *)(param_1[1] + 0xc) = 0;
    }
  }
  if (param_3 != '\0') {
    if ((*(uint *)(param_1[1] + 0xe0) & 0x10) != 0) {
      *(undefined4 *)(param_1[1] + 0x10) = 0;
    }
    if ((*(uint *)(param_1[1] + 0xe0) & 0x20) != 0) {
      *(undefined4 *)(param_1[1] + 0x14) = 0;
    }
  }
  if (param_4 != '\0') {
    if ((*(uint *)(param_1[1] + 0xe0) & 0x100) != 0) {
      *(undefined4 *)(param_1[1] + 0x20) = 0;
    }
    if ((*(uint *)(param_1[1] + 0xe0) & 0x800000) != 0) {
      *(undefined4 *)(param_1[1] + 0x5c) = 0;
    }
    if ((*(uint *)(param_1[1] + 0xe0) & 0x4000) != 0) {
      *(undefined4 *)(param_1[1] + 0x38) = 0;
    }
    if ((*(uint *)(param_1[1] + 0xe0) & 0x8000) != 0) {
      *(undefined4 *)(param_1[1] + 0x3c) = 0;
    }
    if ((*(uint *)(param_1[1] + 0xe0) & 0x10000) != 0) {
      *(undefined4 *)(param_1[1] + 0x40) = 0;
    }
    if ((*(uint *)(param_1[1] + 0xe0) & 0x20000) != 0) {
      *(undefined4 *)(param_1[1] + 0x44) = 0;
    }
    if ((*(uint *)(param_1[1] + 0xe0) & 0x40000) != 0) {
      *(undefined4 *)(param_1[1] + 0x48) = 0;
    }
    if ((*(uint *)(param_1[1] + 0xe0) & 0x80000) != 0) {
      *(undefined4 *)(param_1[1] + 0x4c) = 0;
    }
    cVar3 = (**(code **)(*param_1 + 0xb8))();
    if ((cVar3 != '\0') || (!bVar2)) {
      if ((*(uint *)(param_1[1] + 0xe0) & 0x20000000) != 0) {
        *(undefined4 *)(param_1[1] + 0x74) = 0;
      }
      if ((*(uint *)(param_1[1] + 0xe0) & 0x10000000) != 0) {
        *(undefined4 *)(param_1[1] + 0x70) = 0;
      }
    }
    if ((*(uint *)(param_1[1] + 0xe0) & 0x400) != 0) {
      *(undefined4 *)(param_1[1] + 0x28) = 0;
    }
    if ((*(uint *)(param_1[1] + 0xe0) & 0x1000000) != 0) {
      *(undefined4 *)(param_1[1] + 0x60) = 0;
    }
  }
  return;
}


