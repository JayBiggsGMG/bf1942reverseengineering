/*
 * Program: BF1942_r.exe
 * Function: FUN_0096ae96
 * Entry: 0096ae96
 * Naming: address-based
 */


void FUN_0096ae96(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  void *_Dst;
  size_t _Size;
  int in_ECX;
  uint uStack00000008;
  int local_18;
  int local_14;
  uint local_8;
  
  FUN_0096729a();
  FUN_009672b9();
  FUN_009671da(0);
  local_8 = 0;
  iVar3 = FUN_00967025();
  if (iVar3 != 0) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 4) + local_8 * 4);
      iVar3 = *piVar1;
      uVar4 = FUN_00967012();
      if (uVar4 < *(uint *)(in_ECX + 0x14)) {
        uVar4 = 0;
        iVar5 = FUN_00967012();
        if (iVar5 != 0) {
          do {
            FUN_0096a631(*(int *)(iVar3 + 0x10) + uVar4 * 4);
            iVar3 = *(int *)(*(int *)(param_1 + 4) + local_8 * 4);
            uVar4 = uVar4 + 1;
            uVar6 = FUN_00967012();
          } while (uVar4 < uVar6);
        }
        if (*(int *)(*(int *)(param_1 + 4) + local_8 * 4) != 0) {
          FUN_009672ea(1);
        }
      }
      else {
        FUN_0096a67c(piVar1);
      }
      local_8 = local_8 + 1;
      uVar4 = FUN_00967025();
    } while (local_8 < uVar4);
  }
  if (local_18 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = local_14 - local_18 >> 2;
  }
  _Dst = (void *)thunk_FUN_00494ed3(iVar3);
  if (local_18 == 0) {
    _Size = 0;
  }
  else {
    _Size = local_14 - local_18 >> 2;
  }
  memset(_Dst,0,_Size);
  iVar3 = thunk_FUN_00494e6c(8);
  if (iVar3 == 0) {
    uStack00000008 = 0;
    uVar4 = uStack00000008;
  }
  else {
    uStack00000008 = FUN_00968444(*(undefined4 *)(in_ECX + 0x10));
    uVar4 = uStack00000008;
  }
  while( true ) {
    local_8 = -1;
    for (uVar6 = 0; (local_18 != 0 && (uVar6 < (uint)(local_14 - local_18 >> 2))); uVar6 = uVar6 + 1
        ) {
      if ((*(char *)(uVar6 + (int)_Dst) == '\0') &&
         (iVar3 = FUN_009687b2(uStack00000008,*(undefined4 *)(local_18 + uVar6 * 4)),
         (int)local_8 < iVar3)) {
        uVar4 = uVar6;
        local_8 = iVar3;
      }
    }
    if ((float)(int)local_8 == -1.0) break;
    *(undefined1 *)(uVar4 + (int)_Dst) = 1;
    puVar2 = (undefined4 *)(local_18 + uVar4 * 4);
    FUN_0096875d(uStack00000008,*puVar2);
    FUN_0096a631(puVar2);
  }
  if (uStack00000008 != 0) {
    FUN_00968653(1);
  }
  thunk_FUN_00494f9e(_Dst);
  FUN_0096729a();
  return;
}


