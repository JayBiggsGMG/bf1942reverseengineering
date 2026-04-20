/*
 * Program: BF1942_r.exe
 * Function: FUN_00954301
 * Entry: 00954301
 * Naming: address-based
 */


int * FUN_00954301(void)

{
  byte *pbVar1;
  int in_EAX;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  
  piVar2 = (int *)(*(code *)**(undefined4 **)(in_EAX + 4))();
  puVar4 = &DAT_00bcaa08;
  piVar5 = piVar2;
  do {
    iVar3 = 0;
    do {
      pbVar1 = puVar4 + iVar3;
      iVar3 = iVar3 + 1;
      *piVar5 = (int)((uint)*pbVar1 * -0x1fe + 0xfe01) / (in_ECX * 0x200 + -0x200);
      piVar5 = piVar5 + 1;
    } while (iVar3 < 0x10);
    puVar4 = puVar4 + 0x10;
  } while ((int)puVar4 < 0xbcab08);
  return piVar2;
}


