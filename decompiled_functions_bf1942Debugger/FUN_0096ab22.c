/*
 * Program: BF1942_r.exe
 * Function: FUN_0096ab22
 * Entry: 0096ab22
 * Naming: address-based
 */


void FUN_0096ab22(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [4];
  int local_3c;
  int local_38;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_004f061e(0);
  FUN_009671da(0);
  FUN_009671da(0);
  FUN_0096a631(in_ECX);
  FUN_00968630(*in_ECX);
  iVar4 = in_ECX[1];
  if ((char)in_ECX[2] == '\0') {
    local_1c = *(int *)(iVar4 + 0x10);
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  else {
    local_1c = *(int *)(iVar4 + 0xc);
    iVar4 = *(int *)(iVar4 + 0x10);
  }
  local_14 = local_1c;
  FUN_004f469d(&local_1c);
  local_1c = iVar4;
  FUN_004f469d(&local_1c);
  iVar2 = FUN_00969675();
  local_20 = iVar2;
  local_1c = iVar2;
  FUN_004f469d(&local_1c);
  iVar3 = *in_ECX;
  local_c = iVar4;
  while ((local_10 = iVar2, iVar3 = FUN_009694a2(iVar2,iVar3), local_8 = iVar3, iVar3 != 0 &&
         (cVar1 = FUN_00968610(iVar3), cVar1 == '\0'))) {
    local_1c = local_10;
    local_18 = FUN_00969675();
    iVar2 = FUN_009694a2(local_18,iVar3);
    if (((iVar2 == 0) || (cVar1 = FUN_00968610(iVar2), iVar2 = local_18, cVar1 != '\0')) &&
       ((iVar2 = local_18, iVar3 = FUN_009694a2(local_18,iVar3), iVar3 != 0 &&
        (cVar1 = FUN_00968610(iVar3), cVar1 == '\0')))) {
      iVar3 = thunk_FUN_00494e6c(0x18);
      if (iVar3 == 0) {
        local_10 = 0;
      }
      else {
        local_10 = FUN_009684d7(local_c,local_10,local_c);
      }
      FUN_0096a631(&local_10);
      FUN_00968630(local_10);
      local_1c = local_c;
      FUN_004f469d(&local_1c);
      in_ECX[10] = in_ECX[10] + 1;
      local_1c = local_c;
    }
    FUN_0096a631(&local_8);
    FUN_00968630(local_8);
    local_18 = iVar2;
    FUN_004f469d(&local_18);
    local_c = local_1c;
    iVar3 = local_8;
  }
  FUN_009671da(0);
  local_10 = local_3c;
  for (uVar5 = 0; (local_3c != 0 && (uVar5 < (uint)(local_38 - local_3c >> 2))); uVar5 = uVar5 + 1)
  {
    FUN_0096a631(local_10);
    local_10 = local_10 + 4;
  }
  FUN_004f432f(0,0);
  FUN_004f469d(&local_20);
  local_20 = iVar4;
  FUN_004f469d(&local_20);
  iVar2 = local_14;
  local_20 = local_14;
  FUN_004f469d(&local_20);
  local_10 = iVar2;
  iVar2 = *in_ECX;
  local_c = iVar4;
  while (((iVar4 = FUN_009694a2(local_10,iVar2), local_8 = iVar4, iVar4 != 0 &&
          (cVar1 = FUN_00968610(iVar4), cVar1 == '\0')) &&
         (cVar1 = FUN_00969748(local_50,iVar4), cVar1 != '\0'))) {
    local_1c = local_10;
    iVar3 = FUN_00969675();
    iVar2 = FUN_009694a2(iVar3,iVar4);
    if (((iVar2 == 0) || (cVar1 = FUN_00968610(iVar2), cVar1 != '\0')) &&
       ((iVar2 = local_c, iVar4 = FUN_009694a2(iVar3,iVar4), iVar4 != 0 &&
        (cVar1 = FUN_00968610(iVar4), cVar1 == '\0')))) {
      iVar4 = thunk_FUN_00494e6c(0x18);
      if (iVar4 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = FUN_009684d7(iVar2,local_10,iVar2);
      }
      FUN_0096a631(&local_14);
      FUN_00968630(local_14);
      local_20 = iVar2;
      FUN_004f469d(&local_20);
      in_ECX[10] = in_ECX[10] + 1;
      local_1c = iVar2;
    }
    FUN_0096a631(&local_8);
    FUN_0096a631(&local_8);
    FUN_00968630(local_8);
    local_20 = iVar3;
    FUN_004f469d(&local_20);
    local_c = local_1c;
    iVar2 = local_8;
    local_10 = iVar3;
  }
  FUN_0096a72b(local_40,local_60);
  FUN_0096729a();
  FUN_0096729a();
  FUN_0096729a();
  FUN_004f2ec5();
  return;
}


