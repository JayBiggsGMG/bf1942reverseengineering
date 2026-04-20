/*
 * Program: BF1942_r.exe
 * Function: FUN_009695d4
 * Entry: 009695d4
 * Naming: address-based
 */


undefined4 FUN_009695d4(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_00967012();
  if (*(char *)(in_ECX + 0x1c) == '\0') {
    iVar3 = FUN_00921ea8();
  }
  else {
    iVar3 = FUN_0096951f(param_1,param_2);
    *(undefined1 *)(in_ECX + 0x1c) = 0;
  }
  if (iVar3 == -1) {
    iVar3 = FUN_00921ea8();
  }
  iVar4 = iVar3;
  do {
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + iVar4 * 4) + 0xc) < 0) {
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 4);
      goto LAB_00969648;
    }
    iVar4 = iVar4 + 1;
    if (iVar2 <= iVar4) {
      iVar4 = 0;
    }
  } while (iVar4 != iVar3);
  uVar5 = 0;
LAB_00969648:
  fVar1 = *(float *)(in_ECX + 0x18) + 0.1;
  *(float *)(in_ECX + 0x18) = fVar1;
  if (1.0 < fVar1) {
    *(undefined4 *)(in_ECX + 0x18) = 0x3d4ccccd;
  }
  return uVar5;
}


