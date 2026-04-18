// Function: FUN_00685080
// Address: 00685080


void __fastcall FUN_00685080(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  DAT_00a5c430 = DAT_00a5c430 + -1;
  if (DAT_00a5c430 < 0) {
    DAT_00a5c434 = 1;
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(DAT_00a5c430 * 0x20 + DAT_00a5c428);
  }
  *(undefined4 **)(param_1 + 0xc) = puVar3;
  DAT_00a5c430 = DAT_00a5c430 + -1;
  if (DAT_00a5c430 < 0) {
    DAT_00a5c434 = 1;
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(DAT_00a5c430 * 0x20 + DAT_00a5c428);
  }
  *(undefined4 **)(param_1 + 0x10) = puVar2;
  puVar3[6] = 0x3f800000;
  puVar2[6] = 0x3f800000;
  *(undefined1 *)(puVar3 + 5) = 1;
  *(undefined1 *)(puVar2 + 5) = 1;
  *puVar3 = *(undefined4 *)(param_1 + 4);
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == param_1) {
      *piVar1 = (int)puVar3;
    }
    else if (piVar1[1] == param_1) {
      piVar1[1] = (int)puVar3;
    }
    else {
      piVar1[2] = (int)puVar3;
    }
  }
  *puVar2 = *(undefined4 *)(param_1 + 8);
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == param_1) {
      *piVar1 = (int)puVar2;
    }
    else if (piVar1[2] == param_1) {
      piVar1[2] = (int)puVar2;
    }
    else {
      piVar1[1] = (int)puVar2;
    }
  }
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[1] = puVar2;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[2] = puVar3;
  return;
}


