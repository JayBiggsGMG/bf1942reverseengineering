/*
 * Program: BF1942_r.exe
 * Function: FUN_007f576f
 * Entry: 007f576f
 * Naming: address-based
 */


void FUN_007f576f(float param_1,float param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  float10 fVar5;
  undefined1 local_48 [48];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_8;
  
  local_8 = 0.0;
  thunk_FUN_0042aa27();
  FUN_00833605(local_48);
  *in_ECX = local_18;
  in_ECX[1] = local_14;
  in_ECX[2] = local_10;
  cVar1 = FUN_00833647();
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_008336b9();
    FUN_00833605(local_48);
    *in_ECX = local_18;
    in_ECX[1] = local_14;
    in_ECX[2] = local_10;
    if (piVar2 != (int *)0x0) {
      iVar4 = *piVar2;
      uVar3 = FUN_0083371c();
      uVar3 = (**(code **)(iVar4 + 0x54))(uVar3);
      iVar4 = FUN_007f13a4(uVar3);
      if ((iVar4 != 0) && ((*(uint *)(iVar4 + 0x10) >> 2 & 1) != 0)) {
        if (iVar4 == -0x24) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = *(int **)(iVar4 + 0x2c);
        }
        fVar5 = (float10)(**(code **)(*piVar2 + 0x18))();
        local_8 = (float)fVar5;
      }
    }
  }
  in_ECX[4] = local_8 * param_2 + param_1;
  fVar5 = (float10)FUN_008336ea();
  in_ECX[4] = (float)(fVar5 * (float10)(float)in_ECX[4]);
  return;
}


