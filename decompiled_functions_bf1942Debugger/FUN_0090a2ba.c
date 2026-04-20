/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a2ba
 * Entry: 0090a2ba
 * Naming: address-based
 */


void FUN_0090a2ba(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    cVar2 = FUN_008e3866();
    if (cVar2 != '\0') {
      (**(code **)(*piVar1 + 0x50))(param_1,param_4,param_3);
      if (*(char *)(in_ECX + 0x14) == '\0') {
        local_14 = *(undefined4 *)(in_ECX + 0xc);
        local_10 = (float)*(int *)(in_ECX + 8);
        local_c = (float)*(int *)(in_ECX + 0x10);
        local_8 = 0;
        local_18 = 1;
        uVar3 = FUN_00909640(param_1,*param_2,param_3,param_4,&local_18);
        *(undefined1 *)(in_ECX + 0x14) = uVar3;
      }
    }
  }
  return;
}


