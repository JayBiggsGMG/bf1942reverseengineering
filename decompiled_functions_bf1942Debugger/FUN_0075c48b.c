/*
 * Program: BF1942_r.exe
 * Function: FUN_0075c48b
 * Entry: 0075c48b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0075c48b(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_3c [10];
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  puVar2 = local_3c;
  iVar3 = 4;
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_8 = DAT_00bfe838 + -1;
  local_c = (float)local_8 * 0.5;
  local_14 = (float)(local_8 * param_1) + local_c;
  local_10 = (float)*(int *)(in_ECX + 0x40) * _DAT_00d0768c;
  local_c = (float)(local_8 * param_2) + local_c;
  uVar1 = FUN_0068c7ca(&local_14,(float)local_8 * 0.707);
  return uVar1;
}


