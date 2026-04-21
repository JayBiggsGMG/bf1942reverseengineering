// Function: FUN_00802b40
// Address: 00802b40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00802b40(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + uVar4 * 4);
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + 0x18);
        if (iVar1 == 0) {
          if ((*(char *)(param_1 + 0x90) == '\0') ||
             ((piVar3 = (int *)FUN_00803700(0), piVar3 != (int *)0x0 &&
              (cVar2 = (**(code **)(*piVar3 + 8))(7), cVar2 != '\0')))) goto LAB_00802ba0;
        }
        else if ((iVar1 == 1) && ((float)_DAT_008d2a78 <= *(float *)(param_1 + 0x88))) {
LAB_00802ba0:
          FUN_00802a40(uVar4);
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 4));
  }
  return;
}


