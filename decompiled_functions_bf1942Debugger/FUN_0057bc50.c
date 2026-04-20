/*
 * Program: BF1942_r.exe
 * Function: FUN_0057bc50
 * Entry: 0057bc50
 * Naming: address-based
 */


int FUN_0057bc50(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float fStack00000004;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_8;
  
  FUN_006b4568();
  cVar1 = FUN_006b4975();
  if (cVar1 == '\0') {
    thunk_FUN_0042a31f(0);
    iVar2 = FUN_0057bb4f();
    (**(code **)(*DAT_00c285d4 + 0x38))();
    fStack00000004 = 100000.0;
    local_8 = 0;
    for (; local_18 != local_14; local_18 = local_18 + 1) {
      iVar3 = (**(code **)(*(int *)*local_18 + 8))(0xc366);
      if ((iVar3 != 0) && (iVar3 != iVar2)) {
        (**(code **)(*(int *)*local_18 + 0x34))();
        fVar4 = (float10)FUN_004dd28c();
        if (fVar4 < (float10)fStack00000004) {
          fStack00000004 = (float)fVar4;
          local_8 = iVar3;
        }
      }
    }
    thunk_FUN_0042cf41();
  }
  else {
    local_8 = 0;
  }
  return local_8;
}


