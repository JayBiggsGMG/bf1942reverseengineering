/*
 * Program: BF1942_r.exe
 * Function: FUN_00529230
 * Entry: 00529230
 * Naming: address-based
 */


void FUN_00529230(float param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xf4) = 1;
  if ((((param_1 < *(float *)(in_ECX + 0x38)) &&
       (piVar1 = (int *)thunk_FUN_004202ba(), piVar1 != (int *)0x0)) &&
      (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(), piVar1 != (int *)0x0)) &&
     (*(int *)(DAT_00c1c248 + 0x128) != 0)) {
    uVar2 = (**(code **)(*piVar1 + 0x44))();
    FUN_007832da(uVar2);
  }
  if (param_1 < 0.001 == (param_1 == 0.001)) {
    if (((*(float *)(in_ECX + 0x38) <= *(float *)(in_ECX + 0xf0)) &&
        (*(float *)(in_ECX + 0x38) < 0.001 == (*(float *)(in_ECX + 0x38) == 0.001))) ||
       (param_1 < *(float *)(in_ECX + 0xf0) == (param_1 == *(float *)(in_ECX + 0xf0)))) {
      if (((*(float *)(in_ECX + 0x38) < *(float *)(in_ECX + 0xf0) ==
            (*(float *)(in_ECX + 0x38) == *(float *)(in_ECX + 0xf0))) &&
          (*(float *)(in_ECX + 0x38) < 0.001 == (*(float *)(in_ECX + 0x38) == 0.001))) ||
         (param_1 <= *(float *)(in_ECX + 0xf0))) goto LAB_0052945d;
      if (*(float *)(in_ECX + 0x38) < 0.001) {
        FUN_005291d4(0);
      }
      piVar1 = (int *)thunk_FUN_0042029c();
      (**(code **)(*piVar1 + 0x98))(0x13,0);
      *(undefined1 *)(in_ECX + 0x111) = 0;
    }
    else {
      if (*(float *)(in_ECX + 0x38) < 0.001 != (*(float *)(in_ECX + 0x38) == 0.001)) {
        FUN_005291d4(0);
      }
      piVar1 = (int *)thunk_FUN_0042029c();
      (**(code **)(*piVar1 + 0x98))(0x14,0);
      *(undefined1 *)(in_ECX + 0x111) = 1;
    }
    *(undefined1 *)(in_ECX + 0x110) = 0;
    *(undefined1 *)(in_ECX + 0x128) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 0x110) = 1;
    *(undefined1 *)(in_ECX + 0x111) = 1;
    (**(code **)(*DAT_00c285dc + 0x18))(*(undefined4 *)(in_ECX + 0x14));
    iVar3 = thunk_FUN_004204e0();
    if (((iVar3 != 0) && (piVar1 = *(int **)(*(int *)(in_ECX + 0x34) + 0x4c), piVar1 != (int *)0x0))
       && (iVar3 = (**(code **)(*piVar1 + 0xc))(), iVar3 != 0x9493)) {
      uVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x34) + 0x4c) + 0x1c))();
      thunk_FUN_00423a2a(uVar2);
    }
    FUN_005291d4(1);
    piVar1 = (int *)thunk_FUN_0042029c();
    (**(code **)(*piVar1 + 0x98))(0x15,0);
    if (0.001 < *(float *)(in_ECX + 0x100)) {
      piVar1 = *(int **)(in_ECX + 0x34);
      puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x34))();
      (**(code **)(*DAT_00c06104 + 0x38))
                (*puVar4,puVar4[1],puVar4[2],*(undefined4 *)(in_ECX + 0xf8),
                 *(undefined4 *)(in_ECX + 0xfc),*(undefined4 *)(in_ECX + 0x100),
                 *(undefined4 *)(in_ECX + 0x14),0,0xffffffff,0xffffffff,
                 *(undefined4 *)(in_ECX + 0x104),piVar1,0x3f800000,*(undefined1 *)(in_ECX + 0x30),0)
      ;
    }
  }
LAB_0052945d:
  *(undefined1 *)(in_ECX + 0xf4) = 0;
  return;
}


