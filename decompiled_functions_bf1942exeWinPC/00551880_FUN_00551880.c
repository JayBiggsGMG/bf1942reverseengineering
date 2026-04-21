// Function: FUN_00551880
// Address: 00551880


void __fastcall FUN_00551880(int param_1)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    if (*(char *)(*(int *)(param_1 + -0x28c) + 0x52f) != '\0') {
      *(undefined4 *)(param_1 + -0x70) = 0;
    }
    *(undefined1 *)(param_1 + 0x10) = 0;
    (**(code **)(*(int *)(param_1 + -0x2d8) + 0x28))(1,0x1000);
    *(undefined1 *)(param_1 + -0xb0) = 1;
    *(undefined4 *)(param_1 + -0x9c) = 0;
    puVar1 = (undefined4 *)FUN_00539950();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_005399e0();
    *puVar1 = 0;
    FUN_005391b0(0);
    if (*(int **)(param_1 + -0x1c8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + -0x1c8) + 0x14))();
    }
    fVar2 = (float10)FUN_00581960();
    *(float *)(param_1 + 0x20) = (float)fVar2;
  }
  return;
}


