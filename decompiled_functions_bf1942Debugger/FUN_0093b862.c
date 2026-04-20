/*
 * Program: BF1942_r.exe
 * Function: FUN_0093b862
 * Entry: 0093b862
 * Naming: address-based
 */


void FUN_0093b862(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 local_44 [16];
  
  puVar3 = param_1;
  puVar4 = local_44;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_1;
  for (iVar2 = 0x67; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = local_44;
  puVar4 = param_1;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x28] = 0x2000;
  uVar1 = FUN_0094bda5(param_1,0x2000);
  param_1[0x27] = uVar1;
  param_1[0x21] = FUN_0093e537;
  param_1[0x22] = thunk_FUN_0094bddb;
  param_1[0x23] = param_1;
  iVar2 = FUN_0094b88f(param_1 + 0x19,"1.1.3",0x38);
  if (iVar2 == -6) {
    pcVar5 = "zlib version";
  }
  else if ((iVar2 == -4) || (iVar2 == -2)) {
    pcVar5 = "zlib memory";
  }
  else {
    if (iVar2 == 0) goto LAB_0093b8fe;
    pcVar5 = "Unknown zlib error";
  }
  FUN_0093b6e2(param_1,pcVar5);
LAB_0093b8fe:
  param_1[0x1c] = param_1[0x27];
  param_1[0x1d] = param_1[0x28];
  FUN_0093e465(param_1,0,0);
  return;
}


