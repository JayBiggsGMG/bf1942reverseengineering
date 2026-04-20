/*
 * Program: BF1942_r.exe
 * Function: FUN_00832fe1
 * Entry: 00832fe1
 * Naming: address-based
 */


uint FUN_00832fe1(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = FUN_00832bb8();
  if (cVar1 == '\0') {
    iVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x94))(2);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
    else {
      local_c = 0;
      local_8 = 0;
      (**(code **)(**(int **)(in_ECX + 4) + 0x18))();
      FUN_00847041();
      cVar1 = (**(code **)(*DAT_00d34f40 + 0x84))
                        (*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4),&local_c);
      uVar3 = (uint)(cVar1 == '\0');
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
    uVar3 = (**(code **)(**(int **)(iVar2 + 100) + 0x68))(param_1);
  }
  return uVar3;
}


