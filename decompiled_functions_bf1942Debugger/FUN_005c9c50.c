/*
 * Program: BF1942_r.exe
 * Function: FUN_005c9c50
 * Entry: 005c9c50
 * Naming: address-based
 */


void FUN_005c9c50(void)

{
  undefined4 *puVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(char *)(in_ECX + 0x10) != '\0') {
    if (*(char *)(*(int *)(in_ECX + -0x28c) + 0x52f) != '\0') {
      *(undefined4 *)(in_ECX + -0x70) = 0;
    }
    *(undefined1 *)(in_ECX + 0x10) = 0;
    (**(code **)(*(int *)(in_ECX + -0x2d8) + 0x28))(1,0x1000);
    *(undefined4 *)(in_ECX + -0x9c) = 0;
    *(undefined1 *)(in_ECX + -0xb0) = 1;
    puVar1 = (undefined4 *)thunk_FUN_005b0c0e();
    *puVar1 = 0;
    puVar1 = (undefined4 *)thunk_FUN_005b0c81();
    *puVar1 = 0;
    FUN_005b04f2(0);
    if (*(int **)(in_ECX + -0x1c8) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + -0x1c8) + 0x14))();
    }
    fVar2 = (float10)FUN_00602944();
    *(float *)(in_ECX + 0x20) = (float)fVar2;
  }
  return;
}


