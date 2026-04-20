/*
 * Program: BF1942_r.exe
 * Function: FUN_008b74f3
 * Entry: 008b74f3
 * Naming: address-based
 */


int FUN_008b74f3(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIBotActionPlan\\BAPAMoveTo3dObject.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x5c;
  piVar2 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 0x18));
  if (piVar2 != (int *)0x0) {
    if (*(char *)(in_ECX + 0x78) == '\0') {
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x18))();
      *(undefined4 *)(in_ECX + 0x2c) = *puVar3;
      *(undefined4 *)(in_ECX + 0x30) = puVar3[1];
      *(undefined4 *)(in_ECX + 0x34) = puVar3[2];
    }
    else {
      if (piVar2 == (int *)0xffffffdc) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)piVar2[0xb];
      }
      (**(code **)(*piVar2 + 0x28))(in_ECX + 0x2c);
    }
  }
  return in_ECX + 0x2c;
}


