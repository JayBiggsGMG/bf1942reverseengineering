/*
 * Program: BF1942_r.exe
 * Function: FUN_005be1b1
 * Entry: 005be1b1
 * Naming: address-based
 */


void FUN_005be1b1(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  
  iVar1 = in_ECX[0x60];
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(**(code **)(*in_ECX + 0x34))();
    (**(code **)(*DAT_00c06104 + 100))(*puVar2,puVar2[1],puVar2[2],iVar1,0,0x3f800000,0);
  }
  return;
}


