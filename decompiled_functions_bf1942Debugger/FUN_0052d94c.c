/*
 * Program: BF1942_r.exe
 * Function: FUN_0052d94c
 * Entry: 0052d94c
 * Naming: address-based
 */


int FUN_0052d94c(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    DAT_00c285c4 = 0x40000;
    (**(code **)(*DAT_00c285d4 + 0x58))();
    iVar2 = (**(code **)(*DAT_00c285d4 + 0x58))();
    iVar3 = in_ECX + 0xa4;
    *(bool *)iVar3 = (*(uint *)(iVar2 + 4) & DAT_00c285c4) != 0;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      DAT_00c285c4 = 0x40000;
      (**(code **)(*DAT_00c285d4 + 0x58))();
      FUN_0052cc20(uVar1);
    }
    iVar3 = 0;
  }
  return iVar3;
}


