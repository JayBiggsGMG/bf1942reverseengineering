/*
 * Program: BF1942_r.exe
 * Function: FUN_005f8312
 * Entry: 005f8312
 * Naming: address-based
 */


int FUN_005f8312(void)

{
  undefined4 uVar1;
  int *in_ECX;
  int *piVar2;
  undefined4 *puVar3;
  
  if (((char)in_ECX[6] != '\0') && (*(int *)(in_ECX[4] + 0x50) == 0)) {
    *(undefined1 *)(in_ECX + 6) = 0;
    FUN_005f703a(0,0);
    DAT_00c4cbbc = 1;
    uVar1 = (**(code **)(*(int *)in_ECX[4] + 0x78))();
    FUN_005f82c8(uVar1);
    DAT_00c4cbbc = 0;
    piVar2 = in_ECX;
    for (puVar3 = DAT_00c4cf80; puVar3 != DAT_00c4cf84; puVar3 = puVar3 + 1) {
      (**(code **)(*piVar2 + 0x48))(*puVar3);
      piVar2 = (int *)*puVar3;
    }
    (**(code **)(*piVar2 + 0x48))(0);
  }
  return in_ECX[7];
}


