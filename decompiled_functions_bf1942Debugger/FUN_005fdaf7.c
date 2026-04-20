/*
 * Program: BF1942_r.exe
 * Function: FUN_005fdaf7
 * Entry: 005fdaf7
 * Naming: address-based
 */


void FUN_005fdaf7(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b60c48;
  in_ECX[0x1b] = &PTR_LAB_00b60c34;
  FUN_005682e1(in_ECX);
  if ((undefined4 *)in_ECX[0x4c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x4c])(1);
  }
  iVar2 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c2);
  if ((iVar2 == 0) && (*(char *)(in_ECX + 0x4b) == '\0')) {
    cVar1 = (**(code **)(*DAT_00c06104 + 0xb0))();
    if (cVar1 != '\0') {
      iVar2 = FUN_007ff5c1();
      if (iVar2 != 0) {
        uVar3 = (**(code **)(*(int *)in_ECX[0x13] + 0x14))();
        FUN_007ff5c1(uVar3);
        FUN_0080223e(uVar3);
      }
    }
  }
  FUN_005ad772();
  return;
}


