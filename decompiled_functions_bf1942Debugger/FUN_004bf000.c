/*
 * Program: BF1942_r.exe
 * Function: FUN_004bf000
 * Entry: 004bf000
 * Naming: address-based
 */


void FUN_004bf000(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = FUN_004bef21(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    cVar1 = FUN_004bee72(param_2,local_8 + 0xc);
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_004bf037;
    }
  }
  piVar2 = &param_2;
LAB_004bf037:
  *param_1 = *piVar2;
  return;
}


