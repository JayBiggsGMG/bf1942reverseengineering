/*
 * Program: BF1942_r.exe
 * Function: FUN_004c9225
 * Entry: 004c9225
 * Naming: address-based
 */


void FUN_004c9225(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *_Memory;
  int in_EDX;
  int *piVar4;
  undefined4 uVar5;
  undefined1 local_24 [32];
  
  if (1 < *(int *)(in_EDX + 0x24)) {
    uVar2 = **(undefined4 **)(in_EDX + 0x20);
    iVar3 = FUN_004ccb4c();
    if ((iVar3 != 0) &&
       (_Memory = (int *)FUN_004c8761(*(int *)(in_EDX + 0x24) + -2), _Memory != (int *)0x0)) {
      if (*_Memory != 0) {
        piVar4 = _Memory + 2;
        do {
          iVar3 = piVar4[-2];
          if (iVar3 == 6) {
            if (piVar4[-1] == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = *piVar4;
            }
            FUN_004ccbb8(iVar3);
          }
          else if (iVar3 == 10) {
            if (*piVar4 != 0) {
              iVar3 = piVar4[-1];
              uVar5 = 2;
              goto LAB_004c92a1;
            }
          }
          else if ((iVar3 == 0xb) && (*piVar4 != 0)) {
            iVar3 = piVar4[-1];
            uVar5 = 1;
LAB_004c92a1:
            FUN_004ccecc(uVar2,uVar5,iVar3);
          }
          piVar1 = piVar4 + 1;
          piVar4 = piVar4 + 3;
        } while (*piVar1 != 0);
      }
      iVar3 = FUN_004ccb5a(local_24);
      if (iVar3 != 0) {
        FUN_004c88af();
        FUN_004ccb8c(local_24);
      }
      free(_Memory);
    }
  }
  return;
}


