// Function: FUN_00802580
// Address: 00802580


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00802580(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  
  if (*(float *)(param_1 + 0x88) < (float)_DAT_008d2a78) {
    uVar4 = 0;
    *(undefined1 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    if (*(int *)(param_1 + 4) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + uVar4 * 4);
        if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) != '\0')) {
          piVar3 = (int *)FUN_00803700(0);
          if (piVar3 != (int *)0x0) {
            cVar2 = (**(code **)(*piVar3 + 8))(7);
            if (cVar2 != '\0') goto LAB_0080260a;
          }
          iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + uVar4 * 4);
          if (((iVar1 != 0) && (*(char *)(uVar4 + *(int *)(param_1 + 0x3c)) != '\0')) &&
             (*(char *)(iVar1 + 0xc) != '\0')) {
            FUN_007fc340();
            *(undefined1 *)(uVar4 + *(int *)(param_1 + 0x3c)) = 0;
          }
        }
LAB_0080260a:
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 4));
    }
    *(undefined1 *)(param_1 + 0x90) = 1;
  }
  return;
}


