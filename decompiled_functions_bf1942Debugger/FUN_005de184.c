/*
 * Program: BF1942_r.exe
 * Function: FUN_005de184
 * Entry: 005de184
 * Naming: address-based
 */


undefined4 * FUN_005de184(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *in_ECX;
  
  piVar1 = *(int **)(in_ECX[0x14] + 0x4c);
  if (((in_ECX[0x14] != 0) && (piVar1 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar1 + 8))(0xc365), iVar3 != 0)) {
    iVar3 = piVar1[0x79];
    cVar2 = (**(code **)(*in_ECX + 0xa4))();
    puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x20))((int)cVar2);
    return puVar4;
  }
  return &DAT_00c4cb10;
}


