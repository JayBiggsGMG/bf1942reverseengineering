/*
 * Program: BF1942_r.exe
 * Function: FUN_0083f022
 * Entry: 0083f022
 * Naming: address-based
 */


void FUN_0083f022(uint param_1,uint param_2,uint param_3)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  
  uVar4 = param_1 + (((int)(param_2 - param_1) >> 3) - ((int)(param_2 - param_1) >> 0x1f) >> 1) * 8;
  FUN_0083df16(param_1,uVar4,param_2 - 8,param_3);
  uVar3 = uVar4;
  while (local_8 = uVar3, param_1 < local_8) {
    uVar3 = local_8 - 8;
    cVar1 = FUN_0083401b(uVar3,local_8);
    if ((cVar1 != '\0') || (cVar1 = FUN_0083401b(local_8,uVar3), cVar1 != '\0')) break;
  }
  do {
    uVar4 = uVar4 + 8;
    param_3 = uVar4;
    uVar3 = local_8;
    if (param_2 <= uVar4) break;
    cVar1 = FUN_0083401b(uVar4,local_8);
    if ((cVar1 != '\0') || (cVar1 = FUN_0083401b(local_8,uVar4), cVar1 != '\0')) break;
  } while( true );
joined_r0x0083f0c1:
  local_c = local_8;
  if (param_2 <= param_3) {
joined_r0x0083f10a:
    for (; param_1 < local_8; local_8 = local_8 - 8) {
      local_c = local_c - 8;
      cVar1 = FUN_0083401b(local_c,uVar3);
      if (cVar1 == '\0') {
        cVar1 = FUN_0083401b(uVar3,local_c);
        if (cVar1 != '\0') break;
        uVar3 = uVar3 - 8;
        FUN_0083b351(uVar3,local_c);
      }
    }
    if (local_8 == param_1) {
      if (param_3 == param_2) {
        *in_ECX = uVar3;
        in_ECX[1] = uVar4;
        return;
      }
      if (uVar4 != param_3) {
        FUN_0083b351(uVar3,uVar4);
      }
      uVar4 = uVar4 + 8;
      uVar5 = uVar3;
      uVar3 = uVar3 + 8;
      uVar2 = param_3;
LAB_0083f1d0:
      param_3 = param_3 + 8;
    }
    else {
      uVar2 = local_8 - 8;
      uVar5 = param_3;
      local_8 = uVar2;
      if (param_3 != param_2) goto LAB_0083f1d0;
      uVar3 = uVar3 - 8;
      if (uVar2 != uVar3) {
        FUN_0083b351(uVar2,uVar3);
      }
      uVar4 = uVar4 - 8;
      uVar5 = uVar3;
      uVar2 = uVar4;
    }
    FUN_0083b351(uVar5,uVar2);
    goto joined_r0x0083f0c1;
  }
  cVar1 = FUN_0083401b(uVar3,param_3);
  uVar5 = uVar4;
  if (cVar1 == '\0') {
    cVar1 = FUN_0083401b(param_3,uVar3);
    if (cVar1 != '\0') goto joined_r0x0083f10a;
    uVar5 = uVar4 + 8;
    FUN_0083b351(uVar4,param_3);
  }
  uVar4 = uVar5;
  param_3 = param_3 + 8;
  goto joined_r0x0083f0c1;
}


