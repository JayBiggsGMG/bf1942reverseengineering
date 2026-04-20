/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a485
 * Entry: 0090a485
 * Naming: address-based
 */


void FUN_0090a485(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    cVar2 = FUN_008e3866();
    if (cVar2 != '\0') {
      (**(code **)(*piVar1 + 0x50))(param_1,param_4,param_3);
      cVar2 = FUN_008eada8();
      local_10 = (float)*(int *)(in_ECX + 8);
      local_14 = *(undefined4 *)(in_ECX + 0xc);
      local_c = 0;
      local_8 = 0;
      local_18 = 5;
      if (cVar2 == '\0') {
        local_18 = 6;
      }
      FUN_00909640(param_1,*param_2,param_3,param_4,&local_18);
    }
  }
  return;
}


