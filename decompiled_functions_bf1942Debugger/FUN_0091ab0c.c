/*
 * Program: BF1942_r.exe
 * Function: FUN_0091ab0c
 * Entry: 0091ab0c
 * Naming: address-based
 */


undefined4 FUN_0091ab0c(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int in_ECX;
  
  uVar2 = FUN_00918622();
  if (uVar2 < *(uint *)(in_ECX + 0x3c)) {
    iVar3 = FUN_009185a1();
    if (iVar3 != 0) {
      iVar4 = FUN_00918622();
      puVar1 = (undefined4 *)(in_ECX + 0x40);
      piVar5 = (int *)FUN_006c982c(puVar1);
      *piVar5 = iVar4;
      FUN_0091a818(in_ECX + 4);
      *(int *)(in_ECX + 4) = iVar3;
      FUN_009185f3(iVar3,*puVar1,param_1);
      *(undefined1 *)(iVar4 + *(int *)(in_ECX + 0x74)) = 1;
      puVar6 = (undefined1 *)FUN_0091a614(puVar1);
      *puVar6 = 0;
      return 1;
    }
  }
  return 0;
}


