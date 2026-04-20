/*
 * Program: BF1942_r.exe
 * Function: FUN_006afd26
 * Entry: 006afd26
 * Naming: address-based
 */


void FUN_006afd26(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  if ((((DAT_00c7474c != 0) && (-1 < *(int *)(in_ECX + 0x20))) &&
      (iVar2 = FUN_006af71c(*(int *)(in_ECX + 0x20)), iVar2 != 0)) &&
     (((uVar3 = FUN_006ae605(), param_2 < uVar3 &&
       (piVar1 = (int *)(*(int *)(iVar2 + 0x150) + param_2 * 0xc), piVar1 != (int *)0x0)) &&
      (*piVar1 != 0)))) {
    *(char *)(*(int *)(*piVar1 + 0x1c) + 0x48) = (char)piVar1[2];
    FUN_007346cc(param_1,*(undefined4 *)(in_ECX + 0x30),0x3f800000,param_3);
  }
  return;
}


