/*
 * Program: BF1942_r.exe
 * Function: FUN_008ef6e1
 * Entry: 008ef6e1
 * Naming: address-based
 */


undefined4 FUN_008ef6e1(int *param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  undefined1 local_84 [128];
  
  if (*(int **)(in_ECX + 0x18) == (int *)0x0) {
    return 1;
  }
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))(param_1);
  if (fVar5 == (float10)0.0) {
    if (*(int *)(in_ECX + 0x14) == 0) {
      return 1;
    }
    FUN_008feafd(param_1,local_84,0x80);
    iVar2 = FUN_009005de();
    if (iVar2 == 0) {
      return 1;
    }
    FUN_0090059b();
    uVar4 = (**(code **)(*param_1 + 0x8c))(local_84);
    uVar3 = 0;
    *(undefined4 *)(in_ECX + 8) = uVar4;
  }
  else {
    if (*(int *)(in_ECX + 0x10) == 0) {
      return 1;
    }
    FUN_008feafd(param_1,local_84,0x80);
    iVar2 = FUN_009005de();
    if (iVar2 != 0) {
      FUN_0090059b();
      *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 8);
      FUN_009005d4();
      uVar3 = (**(code **)(*param_1 + 0x8c))(local_84);
      *(undefined4 *)(in_ECX + 0xa0) = 0;
      *(undefined4 *)(in_ECX + 8) = uVar3;
    }
    if (1.0 <= *(float *)(in_ECX + 0xa0)) {
      return 1;
    }
    fVar1 = param_4 / *(float *)(in_ECX + 0x1c) + *(float *)(in_ECX + 0xa0);
    *(float *)(in_ECX + 0xa0) = fVar1;
    if (fVar1 < 1.0) {
      return 1;
    }
    uVar3 = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0xa0) = uVar3;
  return 1;
}


