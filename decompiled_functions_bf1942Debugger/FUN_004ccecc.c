/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccecc
 * Entry: 004ccecc
 * Naming: address-based
 */


void FUN_004ccecc(char *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *in_EDX;
  char local_228 [348];
  char local_cc [184];
  char *local_14 [2];
  undefined4 local_c;
  
  strcpy(local_228,param_1);
  iVar1 = FUN_004c7684();
  if (iVar1 != 0) {
    strcpy(local_cc,in_EDX);
    iVar2 = FUN_004c7684();
    if (iVar2 != 0) {
      if (param_3 == 0) {
        *(uint *)(iVar2 + 0xb4) = *(uint *)(iVar2 + 0xb4) & ~param_2;
      }
      else {
        *(uint *)(iVar2 + 0xb4) = *(uint *)(iVar2 + 0xb4) | param_2;
      }
      if (*(int *)(iVar1 + 0x9c) != 0) {
        local_14[0] = param_1;
        local_c = *(undefined4 *)(iVar2 + 0xb4);
        FUN_004caf00(*(undefined4 *)(iVar1 + 0x9c),local_14,*(undefined4 *)(iVar1 + 0xac),0,param_1,
                     0xc);
      }
    }
  }
  return;
}


