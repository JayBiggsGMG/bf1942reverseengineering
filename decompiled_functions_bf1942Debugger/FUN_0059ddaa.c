/*
 * Program: BF1942_r.exe
 * Function: FUN_0059ddaa
 * Entry: 0059ddaa
 * Naming: address-based
 */


undefined4 FUN_0059ddaa(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    puVar1 = *(undefined4 **)(in_ECX + 0x20);
    uVar6 = **(undefined4 **)(in_ECX + 0x24);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0057b9dd(uVar2,uVar3,uVar4,uVar5,uVar6);
    FUN_005ee2ee(uVar2,uVar3,uVar4,uVar5,uVar6);
  }
  return 0;
}


