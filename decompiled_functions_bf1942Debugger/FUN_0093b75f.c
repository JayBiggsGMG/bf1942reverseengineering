/*
 * Program: BF1942_r.exe
 * Function: FUN_0093b75f
 * Entry: 0093b75f
 * Naming: address-based
 */


int FUN_0093b75f(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  iVar1 = FUN_0094bd56(1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = setjmp3(iVar1,0);
  if (iVar2 != 0) {
    FUN_0094bddb(iVar1,*(undefined4 *)(iVar1 + 0x9c));
    FUN_0094bd98(iVar1);
    return 0;
  }
  FUN_0093b6c0(iVar1,param_2,param_3,param_4);
  if ((param_1 == (char *)0x0) || (*param_1 != '1')) {
    FUN_0093b6e2(iVar1,"Incompatible libpng version in application and library");
  }
  *(undefined4 *)(iVar1 + 0xa0) = 0x2000;
  uVar3 = FUN_0094bda5(iVar1,0x2000);
  *(undefined4 *)(iVar1 + 0x9c) = uVar3;
  *(code **)(iVar1 + 0x84) = FUN_0093e537;
  *(code **)(iVar1 + 0x88) = thunk_FUN_0094bddb;
  *(int *)(iVar1 + 0x8c) = iVar1;
  iVar2 = FUN_0094b88f(iVar1 + 100,"1.1.3",0x38);
  if (iVar2 == -6) {
    pcVar4 = "zlib version error";
  }
  else if ((iVar2 == -4) || (iVar2 == -2)) {
    pcVar4 = "zlib memory error";
  }
  else {
    if (iVar2 == 0) goto LAB_0093b83e;
    pcVar4 = "Unknown zlib error";
  }
  FUN_0093b6e2(iVar1,pcVar4);
LAB_0093b83e:
  *(undefined4 *)(iVar1 + 0x70) = *(undefined4 *)(iVar1 + 0x9c);
  *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(iVar1 + 0xa0);
  FUN_0093e465(iVar1,0,0);
  return iVar1;
}


