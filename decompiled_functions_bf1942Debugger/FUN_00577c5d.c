/*
 * Program: BF1942_r.exe
 * Function: FUN_00577c5d
 * Entry: 00577c5d
 * Naming: address-based
 */


void FUN_00577c5d(uint param_1,uint param_2,uint param_3)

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
  FUN_005775be(param_1,uVar4,param_2 - 8,param_3);
  uVar3 = uVar4;
  while (local_8 = uVar3, param_1 < local_8) {
    uVar3 = local_8 - 8;
    cVar1 = FUN_00574bc0(uVar3,local_8);
    if ((cVar1 != '\0') || (cVar1 = FUN_00574bc0(local_8,uVar3), cVar1 != '\0')) break;
  }
  do {
    uVar4 = uVar4 + 8;
    param_3 = uVar4;
    uVar3 = local_8;
    if (param_2 <= uVar4) break;
    cVar1 = FUN_00574bc0(uVar4,local_8);
    if ((cVar1 != '\0') || (cVar1 = FUN_00574bc0(local_8,uVar4), cVar1 != '\0')) break;
  } while( true );
joined_r0x00577cfc:
  local_c = local_8;
  if (param_2 <= param_3) {
joined_r0x00577d45:
    for (; param_1 < local_8; local_8 = local_8 - 8) {
      local_c = local_c - 8;
      cVar1 = FUN_00574bc0(local_c,uVar3);
      if (cVar1 == '\0') {
        cVar1 = FUN_00574bc0(uVar3,local_c);
        if (cVar1 != '\0') break;
        uVar3 = uVar3 - 8;
        FUN_00576e8a(uVar3,local_c);
      }
    }
    if (local_8 == param_1) {
      if (param_3 == param_2) {
        *in_ECX = uVar3;
        in_ECX[1] = uVar4;
        return;
      }
      if (uVar4 != param_3) {
        FUN_00576e8a(uVar3,uVar4);
      }
      uVar4 = uVar4 + 8;
      uVar5 = uVar3;
      uVar3 = uVar3 + 8;
      uVar2 = param_3;
LAB_00577e0b:
      param_3 = param_3 + 8;
    }
    else {
      uVar2 = local_8 - 8;
      uVar5 = param_3;
      local_8 = uVar2;
      if (param_3 != param_2) goto LAB_00577e0b;
      uVar3 = uVar3 - 8;
      if (uVar2 != uVar3) {
        FUN_00576e8a(uVar2,uVar3);
      }
      uVar4 = uVar4 - 8;
      uVar5 = uVar3;
      uVar2 = uVar4;
    }
    FUN_00576e8a(uVar5,uVar2);
    goto joined_r0x00577cfc;
  }
  cVar1 = FUN_00574bc0(uVar3,param_3);
  uVar5 = uVar4;
  if (cVar1 == '\0') {
    cVar1 = FUN_00574bc0(param_3,uVar3);
    if (cVar1 != '\0') goto joined_r0x00577d45;
    uVar5 = uVar4 + 8;
    FUN_00576e8a(uVar4,param_3);
  }
  uVar4 = uVar5;
  param_3 = param_3 + 8;
  goto joined_r0x00577cfc;
}


