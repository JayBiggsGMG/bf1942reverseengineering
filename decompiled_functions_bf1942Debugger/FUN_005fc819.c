/*
 * Program: BF1942_r.exe
 * Function: FUN_005fc819
 * Entry: 005fc819
 * Naming: address-based
 */


undefined1 FUN_005fc819(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  undefined4 local_14;
  int local_10;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = (**(code **)(*in_ECX + 0x18))(param_1);
  if (local_8 != 0) {
    iVar3 = in_ECX[4];
    uVar1 = 0;
    if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)in_ECX[4];
    }
    piVar2 = (int *)FUN_005fb604(uVar1,iVar3);
    if (*piVar2 != iVar3) {
      thunk_FUN_0041c201(&local_10,*piVar2);
      piVar2 = (int *)FUN_005fc183(&local_10,&param_1);
      if (*piVar2 != in_ECX[0x10]) {
        FUN_005fba27(&local_10,*piVar2);
        if (in_ECX[0x15] == local_8) {
          in_ECX[0x15] = 0;
        }
        local_10 = local_8;
        local_14 = param_1;
        iVar3 = FUN_005fc642(local_c,&local_14);
        return *(undefined1 *)(iVar3 + 4);
      }
    }
  }
  return 0;
}


