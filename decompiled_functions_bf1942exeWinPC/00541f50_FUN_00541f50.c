// Function: FUN_00541f50
// Address: 00541f50


void __fastcall FUN_00541f50(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((char)param_1[0x49] != '\0') {
    iVar1 = param_1[0x13];
    if (*(char *)(iVar1 + 0x2b4) != '\0') {
      (**(code **)(*DAT_0097d764 + 0x9c))(param_1);
    }
    (**(code **)(*param_1 + 0x28))(1,0x1800);
    *(undefined1 *)((int)param_1 + 0x125) = 1;
    if (DAT_00a897d0 != (int *)0x0) {
      (**(code **)(*DAT_00a897d0 + 8))(param_1);
    }
    if (param_1[0x1a] == 0) {
                    /* WARNING: Could not recover jumptable at 0x00541fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x14))();
      return;
    }
    (**(code **)(*DAT_0097d764 + 0xcc))(param_1);
    if (*(int *)(iVar1 + 0x214) == 3) {
      (**(code **)(*DAT_0095f8d4 + 0x8c))(param_1);
    }
    if (param_1[0x4b] != -1) {
      piVar2 = (int *)FUN_004bb750();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
    }
    if ((int *)param_1[0x44] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x44] + 0x14))();
    }
    *(undefined1 *)(param_1 + 0x49) = 0;
    piVar2 = (int *)FUN_00484900();
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0054201e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0x128))();
      return;
    }
  }
  return;
}


