// Function: FUN_0057f7a0
// Address: 0057f7a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0057f7a0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  if (param_2 == 2) {
    *(undefined1 *)(param_1 + 0x11e) = 1;
    FUN_00563dd0(2,param_3);
  }
  else {
    if (param_2 == 3) {
      *(undefined1 *)(param_1 + 0x11e) = 0;
      FUN_00563dd0(3,param_3);
      return;
    }
    if (param_2 != 0x15) {
      FUN_00563dd0(param_2,param_3);
      return;
    }
    piVar3 = (int *)FUN_00484900();
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0x94))();
      if (cVar2 != '\0') {
        *(undefined1 *)(param_1 + 0x105) = 1;
        iVar1 = *(int *)(param_1 + 0x60);
        *(float *)(iVar1 + 0xd4) = *(float *)(iVar1 + 0xd4) * _DAT_008d5c04;
        *(float *)(iVar1 + 0xd0) = *(float *)(iVar1 + 0xd0) * _DAT_008d5c04;
        return;
      }
    }
  }
  return;
}


