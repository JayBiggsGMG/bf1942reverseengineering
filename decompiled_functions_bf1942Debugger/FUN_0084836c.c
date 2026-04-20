/*
 * Program: BF1942_r.exe
 * Function: FUN_0084836c
 * Entry: 0084836c
 * Naming: address-based
 */


void FUN_0084836c(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ba9820;
  if (in_ECX[0xb] != -1) {
    if (*(char *)(in_ECX + 3) != '\0') {
      iVar1 = *DAT_00d35248;
      uVar2 = FUN_007fafc6();
      piVar3 = (int *)(**(code **)(iVar1 + 0xdc))(0,uVar2);
      (**(code **)(*piVar3 + 4))(in_ECX[0xb]);
    }
    uVar2 = in_ECX[0xb];
    puVar4 = (undefined4 *)FUN_007f13a4(uVar2);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0084797f(uVar2);
      (**(code **)*puVar4)(1);
    }
  }
  FUN_00847cff();
  FUN_008b03f6();
  return;
}


