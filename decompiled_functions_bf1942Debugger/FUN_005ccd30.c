/*
 * Program: BF1942_r.exe
 * Function: FUN_005ccd30
 * Entry: 005ccd30
 * Naming: address-based
 */


void FUN_005ccd30(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  
  iVar1 = in_ECX[0x13];
  if (in_ECX[0x48] == 4) {
    cVar2 = thunk_FUN_0042211b(*(undefined4 *)(iVar1 + 0x230));
    if (cVar2 != '\0') {
      in_ECX[0x48] = 3;
    }
    goto LAB_005cd036;
  }
  if ((((*(uint *)(iVar1 + 0x238) & param_2) != 0) ||
      ((*(uint *)(iVar1 + 0x234) & param_2) != *(uint *)(iVar1 + 0x234))) ||
     (1.0 <= (float)in_ECX[0x4a])) {
    iVar5 = 3;
    in_ECX[0x48] = 3;
    if (((in_ECX[0x49] != 3) && ((int *)in_ECX[0x44] != (int *)0x0)) &&
       (piVar3 = (int *)(**(code **)(*(int *)in_ECX[0x44] + 0xc))(0), piVar3 != (int *)0x0)) {
      iVar4 = *piVar3;
      if (1.0 <= (float)in_ECX[0x4a]) {
        (**(code **)(iVar4 + 0x10))();
        iVar4 = *piVar3;
        iVar5 = 2;
      }
      (**(code **)(iVar4 + 0xc))(iVar5);
      in_ECX[0x49] = iVar5;
    }
  }
  else {
    cVar2 = thunk_FUN_0042211b(*(undefined4 *)(iVar1 + 0x22c));
    if ((cVar2 != '\0') && ((float)in_ECX[0x4c] < 0.0 != ((float)in_ECX[0x4c] == 0.0))) {
      piVar3 = (int *)(**(code **)(*param_3 + 0x38))();
      (**(code **)(*piVar3 + 0x34))();
      (**(code **)(*param_3 + 0x38))();
      cVar2 = FUN_005ccca9();
      *(char *)((int)in_ECX + 0x13d) = cVar2;
      if (cVar2 != '\0') {
        in_ECX[0x48] = 0;
        *(undefined1 *)(in_ECX + 0x4f) = 1;
        in_ECX[0x4a] = (int)(*(float *)(iVar1 + 0x248) + (float)in_ECX[0x4a]);
        in_ECX[0x4c] = *(int *)(iVar1 + 0x244);
        (**(code **)(*in_ECX + 0x78))();
        while (piVar3 = (int *)thunk_FUN_0042029c(), piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x98))(piVar3 == (int *)in_ECX[0x4d],param_3);
        }
        if (((int *)in_ECX[0x44] != (int *)0x0) &&
           (piVar3 = (int *)(**(code **)(*(int *)in_ECX[0x44] + 0xc))(0), piVar3 != (int *)0x0)) {
          (**(code **)(*piVar3 + 0x10))();
          (**(code **)(*piVar3 + 0xc))(0);
        }
        in_ECX[0x49] = 0;
        in_ECX[0x4e] = 0;
        goto LAB_005ccfe1;
      }
    }
    in_ECX[0x48] = 1;
    in_ECX[0x4a] = (int)(*(float *)(iVar1 + 0x24c) + (float)in_ECX[0x4a]);
    if (*(float *)(iVar1 + 600) < (float)in_ECX[0x4e]) {
      *(undefined1 *)(in_ECX + 0x4f) = 0;
      (**(code **)(*in_ECX + 0x78))();
      while (piVar3 = (int *)thunk_FUN_0042029c(), piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x98))(piVar3 != (int *)in_ECX[0x4d],param_3);
      }
      if (in_ECX[0x48] != in_ECX[0x49]) {
        if (((int *)in_ECX[0x44] != (int *)0x0) &&
           (piVar3 = (int *)(**(code **)(*(int *)in_ECX[0x44] + 0xc))(0), piVar3 != (int *)0x0)) {
          (**(code **)(*piVar3 + 0xc))(1);
        }
        in_ECX[0x49] = 1;
      }
    }
    else {
      in_ECX[0x4e] = in_ECX[0x4e] + 1;
      (**(code **)(*in_ECX + 0x78))();
      while (piVar3 = (int *)thunk_FUN_0042029c(), piVar3 != (int *)0x0) {
        if (piVar3 == (int *)in_ECX[0x4d]) {
          (**(code **)(*piVar3 + 0x98))(1,param_3);
        }
      }
    }
  }
LAB_005ccfe1:
  cVar2 = thunk_FUN_0042211b(*(undefined4 *)(iVar1 + 0x230));
  if ((cVar2 != '\0') && (in_ECX[0x48] = 4, in_ECX[0x49] != 4)) {
    if (((int *)in_ECX[0x44] != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*(int *)in_ECX[0x44] + 0xc))(0), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x10))();
      (**(code **)(*piVar3 + 0xc))(4);
    }
    in_ECX[0x49] = 4;
  }
LAB_005cd036:
  in_ECX[0x4a] = (int)((float)in_ECX[0x4a] - *(float *)(iVar1 + 0x250));
  in_ECX[0x4c] = (int)((float)in_ECX[0x4c] - 0.0333);
  if ((float)in_ECX[0x4a] < 0.0) {
    in_ECX[0x4a] = 0;
  }
  return;
}


