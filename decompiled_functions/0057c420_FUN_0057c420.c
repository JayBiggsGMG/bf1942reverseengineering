// Function: FUN_0057c420
// Address: 0057c420


void __fastcall FUN_0057c420(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = &PTR_LAB_008fdfe8;
  param_1[0x1b] = &PTR_LAB_008fdfd4;
  FUN_004f53a0(param_1);
  if ((undefined4 *)param_1[0x4c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x4c])(1);
  }
  iVar2 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5790);
  if ((iVar2 == 0) && (*(char *)(param_1 + 0x4b) == '\0')) {
    cVar1 = (**(code **)(*DAT_0095f8d4 + 0xb0))();
    if (cVar1 != '\0') {
      iVar2 = FUN_00722910();
      if (iVar2 != 0) {
        uVar3 = (**(code **)(*(int *)param_1[0x13] + 0x14))();
        FUN_00722910(uVar3);
        FUN_00723440(uVar3);
      }
    }
  }
  FUN_00536f70();
  return;
}


