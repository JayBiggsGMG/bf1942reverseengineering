/*
 * Program: BF1942_r.exe
 * Function: FUN_0093bf35
 * Entry: 0093bf35
 * Naming: address-based
 */


void FUN_0093bf35(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1;
  FUN_0094c74e(param_1,0);
  piVar1 = (int *)(iVar2 + 0x10c);
  do {
    FUN_0093e43d(iVar2,&param_1,4);
    iVar3 = FUN_0094be48(&param_1);
    FUN_0093e58f(iVar2);
    FUN_0094be7e(iVar2,piVar1,4);
    if (*piVar1 == 0x52444849) {
      FUN_0094c7da(iVar2,param_2,iVar3);
    }
    else if (*piVar1 == 0x54414449) {
      if ((iVar3 == 0) && ((*(byte *)(iVar2 + 0x58) & 8) == 0)) {
        FUN_0094c74e(iVar2,0);
      }
      else {
        FUN_0093b6e2(iVar2,"Too many IDAT\'s found");
      }
    }
    else if (*piVar1 == 0x45544c50) {
      FUN_0094c9d0();
    }
    else if (*piVar1 == 0x444e4549) {
      FUN_0094cafa();
    }
    else if (*piVar1 == 0x414d4167) {
      FUN_0094cb44();
    }
    else if (*piVar1 == 0x42475273) {
      FUN_0094cc4f();
    }
    else if (*piVar1 == 0x534e5274) {
      FUN_0094cd3e();
    }
    else {
      FUN_0094cef5(iVar2,param_2,iVar3);
    }
  } while ((*(byte *)(iVar2 + 0x58) & 0x10) == 0);
  return;
}


