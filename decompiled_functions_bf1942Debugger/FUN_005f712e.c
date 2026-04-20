/*
 * Program: BF1942_r.exe
 * Function: FUN_005f712e
 * Entry: 005f712e
 * Naming: address-based
 */


int FUN_005f712e(void)

{
  undefined4 uVar1;
  int *in_ECX;
  int *piVar2;
  undefined4 *puVar3;
  
  if ((*(char *)((int)in_ECX + 0xd1) != '\0') && (*(int *)(in_ECX[4] + 0x50) == 0)) {
    *(char *)((int)in_ECX + 0xd1) = '\0';
    FUN_005f703a(0,0);
    DAT_00c4cbbc = 1;
    uVar1 = (**(code **)(*(int *)in_ECX[4] + 0x78))();
    FUN_005f7099(uVar1);
    DAT_00c4cbbc = 0;
    piVar2 = in_ECX;
    for (puVar3 = DAT_00c4cf68; puVar3 != DAT_00c4cf6c; puVar3 = puVar3 + 1) {
      (**(code **)(*piVar2 + 0x48))(*puVar3);
      piVar2 = (int *)*puVar3;
    }
    (**(code **)(*piVar2 + 0x48))(0);
  }
  return in_ECX[0x35];
}


