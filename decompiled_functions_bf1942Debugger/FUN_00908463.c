/*
 * Program: BF1942_r.exe
 * Function: FUN_00908463
 * Entry: 00908463
 * Naming: address-based
 */


void FUN_00908463(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,undefined4 param_6,char param_7)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  float10 fVar3;
  float fVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  fVar3 = (float10)FUN_008ead6b();
  fVar4 = (float)fVar3;
  fVar3 = (float10)FUN_008ead8b(fVar4);
  fVar3 = (float10)FUN_008ffb96((float)fVar3,fVar4);
  fVar4 = (float)fVar3;
  fVar3 = (float10)FUN_008ead6b();
  param_5 = (float)((float10)fVar4 * (float10)param_5 + fVar3);
  if (((fVar4 < 0.0) && (fVar3 = (float10)FUN_008ead8b(), (float10)param_5 <= fVar3)) ||
     ((0.0 < fVar4 &&
      (fVar3 = (float10)FUN_008ead8b(), fVar3 < (float10)param_5 != (fVar3 == (float10)param_5)))))
  {
    fVar3 = (float10)FUN_008ead8b();
  }
  else {
    fVar3 = (float10)param_5;
  }
  FUN_007272b6((float)fVar3);
  if (param_7 == '\0') {
    cVar1 = FUN_008e3866();
    if (cVar1 != '\0') {
      FUN_009083c5(param_1,0);
      local_10 = 0;
      local_c = 0;
      local_18 = 8;
      local_14 = 0;
      local_8 = 0;
      FUN_00908327(&local_18);
      FUN_00909634(param_1,&param_3,param_4);
    }
    fVar3 = (float10)FUN_008ead8b();
    if (fVar3 != (float10)0.0) {
      local_10 = 0;
      local_c = 0;
      local_18 = 0x14;
      local_14 = 0;
      local_8 = 0;
      FUN_00908327(&local_18);
      FUN_00909634(param_1,&param_3,param_4);
    }
    FUN_007272e1(0,param_6);
    return;
  }
  fVar3 = (float10)FUN_008ead8b();
  if (fVar3 == (float10)0.0) {
    local_10 = 0;
    local_c = 0;
    local_18 = 0x15;
    local_14 = 0;
    local_8 = 0;
    FUN_00908327(&local_18);
    FUN_00909634(param_1,&param_3,param_4);
    FUN_009082ae(0x3f800000);
  }
  cVar1 = FUN_009083c5(param_1,param_6);
  if (cVar1 == '\0') {
LAB_00908698:
    if ((char)param_6 != '\0') {
      cVar1 = FUN_008eada8();
      if (cVar1 == '\0') {
        fVar3 = (float10)FUN_008ead8b();
        if (fVar3 == (float10)3.0) {
          FUN_009082d6(1);
        }
        else {
          FUN_007272e1(0x40000000,param_6);
        }
        local_18 = 9;
      }
      else {
        fVar3 = (float10)FUN_008ead8b();
        if (fVar3 == (float10)3.0) {
          FUN_009082d6(1);
        }
        else {
          FUN_007272e1(0x40000000,param_6);
        }
        uVar2 = FUN_008ff326();
        FUN_008ff322(uVar2);
        cVar1 = FUN_00908302(uVar2);
        if (cVar1 != '\0') {
          return;
        }
        local_18 = 0xb;
      }
      goto LAB_009087c8;
    }
  }
  else {
    local_10 = 0;
    local_c = 0;
    local_14 = 0;
    local_8 = 0;
    if ((char)param_6 != '\0') {
      local_18 = 7;
      FUN_00908327(&local_18);
      FUN_00909634(param_1,&param_3,param_4);
      goto LAB_00908698;
    }
    local_18 = 8;
    FUN_00908327(&local_18);
    FUN_00909634(param_1,&param_3,param_4);
    fVar3 = (float10)FUN_008ead8b();
    if (fVar3 == (float10)2.0) {
      FUN_009082ae(0x3f800000);
      goto LAB_00908698;
    }
  }
  cVar1 = FUN_008eada8();
  if (cVar1 == '\0') {
    cVar1 = FUN_008e3866();
    if (cVar1 == '\0') {
      return;
    }
    fVar3 = (float10)FUN_008ead8b();
    if (fVar3 == (float10)3.0) {
      FUN_009082d6(0);
    }
    else {
      *in_ECX = 0x3f800000;
    }
    uVar2 = FUN_008ff326();
    FUN_008ff322(uVar2);
    cVar1 = FUN_00908302(uVar2);
    if (cVar1 != '\0') {
      return;
    }
    local_18 = 0xc;
  }
  else {
    fVar3 = (float10)FUN_008ead8b();
    if (fVar3 == (float10)3.0) {
      FUN_009082d6(0);
    }
    else {
      *in_ECX = 0x3f800000;
    }
    local_18 = 10;
  }
LAB_009087c8:
  local_10 = 0;
  local_c = 0;
  local_14 = 0;
  local_8 = 0;
  FUN_00908327(&local_18);
  FUN_00909634(param_1,&param_3,param_4);
  return;
}


