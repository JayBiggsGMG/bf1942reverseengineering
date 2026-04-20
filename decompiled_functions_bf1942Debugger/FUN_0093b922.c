/*
 * Program: BF1942_r.exe
 * Function: FUN_0093b922
 * Entry: 0093b922
 * Naming: address-based
 */


void FUN_0093b922(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  iVar2 = param_1;
  if (*(byte *)(param_1 + 0x11c) < 8) {
    uVar4 = (uint)*(byte *)(param_1 + 0x11c);
    iVar5 = -uVar4 + 8;
    FUN_0093e43d(param_1,uVar4 + 0x20 + param_2,iVar5);
    *(undefined1 *)(iVar2 + 0x11c) = 8;
    iVar5 = FUN_0093e4d7(param_2 + 0x20,uVar4,iVar5);
    if (iVar5 != 0) {
      if ((uVar4 < 4) && (iVar5 = FUN_0093e4d7(param_2 + 0x20,uVar4,-uVar4 + 4), iVar5 != 0)) {
        pcVar6 = "Not a PNG file";
      }
      else {
        pcVar6 = "PNG file corrupted by ASCII conversion";
      }
      FUN_0093b6e2(iVar2,pcVar6);
    }
  }
  piVar1 = (int *)(iVar2 + 0x10c);
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          FUN_0093e43d(iVar2,&param_1,4);
          uVar3 = FUN_0094be48(&param_1);
          FUN_0093e58f(iVar2);
          FUN_0094be7e(iVar2,piVar1,4);
          if (*piVar1 != 0x52444849) break;
          FUN_0094c7da(iVar2,param_2,uVar3);
        }
        if (*piVar1 != 0x45544c50) break;
        FUN_0094c9d0(iVar2,param_2,uVar3);
      }
      if (*piVar1 != 0x444e4549) break;
      FUN_0094cafa(iVar2,param_2,uVar3);
    }
    if (*piVar1 == 0x54414449) break;
    if (*piVar1 == 0x414d4167) {
      FUN_0094cb44();
    }
    else if (*piVar1 == 0x42475273) {
      FUN_0094cc4f();
    }
    else if (*piVar1 == 0x534e5274) {
      FUN_0094cd3e();
    }
    else {
      FUN_0094cef5(iVar2,param_2,uVar3);
    }
  }
  if ((*(uint *)(iVar2 + 0x58) & 1) == 0) {
    pcVar6 = "Missing IHDR before IDAT";
  }
  else {
    if ((*(char *)(iVar2 + 0x116) != '\x03') || ((*(uint *)(iVar2 + 0x58) & 2) != 0))
    goto LAB_0093ba86;
    pcVar6 = "Missing PLTE before IDAT";
  }
  FUN_0093b6e2(iVar2,pcVar6);
LAB_0093ba86:
  *(uint *)(iVar2 + 0x58) = *(uint *)(iVar2 + 0x58) | 4;
  *(undefined4 *)(iVar2 + 0xfc) = uVar3;
  return;
}


