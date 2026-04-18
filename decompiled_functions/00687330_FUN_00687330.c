// Function: FUN_00687330
// Address: 00687330


undefined4 __thiscall FUN_00687330(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  if ((param_2[2] != 0) && (param_2[3] != 0)) {
    *(int **)(param_1 + 0x310) = param_2;
    *(int *)(param_1 + 0x314) = param_2[2];
    uVar2 = FUN_00656710(param_3,0,0,0,DAT_00959e64 + -1,DAT_00959e64 + -1,0,1);
    *(undefined1 *)(*param_2 + 0x14) = uVar2;
    cVar1 = *(char *)(*param_2 + 0x14);
    *(int *)(param_1 + 0x314) = param_2[3];
    iVar3 = DAT_00959e64 + -1;
    uVar2 = FUN_00656710(param_3,iVar3,iVar3,iVar3,0,0,iVar3,1);
    *(undefined1 *)(param_2[1] + 0x14) = uVar2;
    return CONCAT31((int3)((uint)param_2[1] >> 8),
                    (char)((*(char *)(param_2[1] + 0x14) != '\0') + (cVar1 != '\0')) != '\0');
  }
  return 0;
}


