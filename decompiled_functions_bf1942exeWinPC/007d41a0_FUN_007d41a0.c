// Function: FUN_007d41a0
// Address: 007d41a0


undefined4 __thiscall FUN_007d41a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  uVar5 = 0;
  if (0 < *(int *)(param_1 + 0x60)) {
    do {
      iVar1 = *(int *)(param_1 + 0x54);
      if (((iVar1 != 0) && (uVar5 < (uint)(*(int *)(param_1 + 0x58) - iVar1 >> 2))) &&
         (iVar1 = *(int *)(iVar1 + uVar5 * 4), iVar1 != 0)) {
        piVar6 = *(int **)(iVar1 + 8);
        iVar3 = 0;
        if (piVar6 != *(int **)(iVar1 + 0xc)) {
LAB_007d41d8:
          if (iVar3 != param_2) goto code_r0x007d41de;
          if (*(int *)(*piVar6 + 0x84) != -1) {
            FUN_007cfdd0();
          }
          piVar2 = *(int **)(iVar1 + 0xc);
          piVar4 = piVar6 + 1;
          if (piVar4 != piVar2) {
            iVar3 = (int)piVar6 - (int)piVar4;
            do {
              *(int *)(iVar3 + (int)piVar4) = *piVar4;
              piVar4 = piVar4 + 1;
            } while (piVar4 != piVar2);
          }
          *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -4;
        }
      }
LAB_007d4216:
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < *(int *)(param_1 + 0x60));
  }
  if ((*(int *)(param_1 + 0x68) != 0) && (*(char *)(param_1 + 0x6c) != '\0')) {
    FUN_007d41a0(param_2);
  }
  return 1;
code_r0x007d41de:
  piVar6 = piVar6 + 1;
  iVar3 = iVar3 + 1;
  if (piVar6 == *(int **)(iVar1 + 0xc)) goto LAB_007d4216;
  goto LAB_007d41d8;
}


