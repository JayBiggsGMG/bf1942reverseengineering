/*
 * Program: BF1942_r.exe
 * Function: FUN_007241b3
 * Entry: 007241b3
 * Naming: address-based
 */


void FUN_007241b3(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int in_ECX;
  uint local_10;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  local_10 = param_1 & 0xff;
  if (iVar1 == 0) {
    (**(code **)(**(int **)(in_ECX + 0x4c) + 0x14))
              (local_10,param_2,in_ECX + 0x74,in_ECX + 0x14,param_3);
  }
  else {
    if ((char)param_1 != '\0') {
      uVar2 = *(uint *)(iVar1 + 0x48);
      param_1 = uVar2;
      FUN_00723960(&param_2,&param_1);
      iVar1 = param_2;
      if (param_2 == *(int *)(in_ECX + 0xb8)) {
        param_1 = uVar2;
        puVar4 = (undefined1 *)FUN_007240e0(&param_1);
        *puVar4 = 1;
      }
      else {
        param_1 = uVar2;
        uVar3 = FUN_007240e0(&param_1);
        *(bool *)uVar3 = *(char *)(iVar1 + 0x10) == '\0';
      }
    }
    FUN_00723cbe();
    thunk_FUN_0042baab(*(undefined4 *)(in_ECX + 0x18),(int *)(in_ECX + 0x68));
  }
  return;
}


