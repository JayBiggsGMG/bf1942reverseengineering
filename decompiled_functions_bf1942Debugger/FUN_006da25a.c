/*
 * Program: BF1942_r.exe
 * Function: FUN_006da25a
 * Entry: 006da25a
 * Naming: address-based
 */


void FUN_006da25a(int param_1,char param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (param_2 == '\0') {
    FUN_006d9c35(0,0);
  }
  else {
    iVar1 = FUN_006d86c7();
    if (iVar1 != 0) {
      (**(code **)(**(int **)(in_ECX + 0xb0) + 0x2c))(*(undefined4 *)(in_ECX + 0x98),0);
      for (puVar2 = *(undefined4 **)(param_1 + 4); puVar2 != *(undefined4 **)(param_1 + 8);
          puVar2 = puVar2 + 1) {
        (**(code **)(*(int *)*puVar2 + 0x48))
                  (*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c));
      }
      (**(code **)(**(int **)(in_ECX + 0xb0) + 0x30))();
      FUN_006d9c35(0,0);
    }
  }
  return;
}


