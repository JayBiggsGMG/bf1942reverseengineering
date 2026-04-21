// Function: FUN_007f7b10
// Address: 007f7b10


undefined4 __thiscall FUN_007f7b10(int param_1,undefined4 param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  local_4 = 0;
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    iVar4 = param_1 + 8;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar2 = FUN_007ecc70();
        if (iVar2 == 0) {
          local_4 = iVar5 + 1;
          break;
        }
        piVar1 = (int *)(iVar4 + 4);
        iVar4 = iVar4 + 4;
        iVar5 = iVar5 + 1;
      } while (*piVar1 != 0);
      if ((short)local_4 != 0) goto LAB_007f7b89;
    }
    local_4 = iVar5 + 1;
    iVar4 = FUN_007ecbc0();
    *(int *)(param_1 + 8 + iVar5 * 4) = iVar4;
    if (iVar4 == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0xc + iVar5 * 4) = 0;
  }
LAB_007f7b89:
  uVar3 = FUN_007f92a0(&local_4,"Ushort");
  return uVar3;
}


