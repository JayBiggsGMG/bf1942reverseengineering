/*
 * Program: BF1942_r.exe
 * Function: FUN_004dd68f
 * Entry: 004dd68f
 * Naming: address-based
 */


undefined4 FUN_004dd68f(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined **local_14 [2];
  undefined4 local_c;
  undefined1 local_8;
  undefined2 local_7;
  
  iVar4 = param_1[0x26];
  iVar3 = (**(code **)(*param_1 + 0x38))();
  if ((iVar4 != iVar3) && (iVar4 = (**(code **)(*param_1 + 0x38))(), *(int *)(iVar4 + 0x68) != 0)) {
    local_c = 0;
    local_14[0] = &PTR_LAB_00b3423c;
    local_8 = (**(code **)(*param_1 + 0x44))();
    iVar4 = (**(code **)(*param_1 + 0x38))();
    local_7 = *(undefined2 *)(*(int *)(iVar4 + 0x68) + 4);
    if (param_2 == -1) {
      piVar1 = *(int **)(in_ECX + 0x150);
      piVar2 = (int *)*piVar1;
      while (piVar2 != piVar1) {
        if (*(char *)(piVar2[4] + 8) != '\0') {
          FUN_0051ac35(local_14);
        }
        FUN_004daf0a();
        piVar1 = *(int **)(in_ECX + 0x150);
      }
    }
    else {
      iVar4 = FUN_004dd55a(param_2);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_0051ac35(local_14);
    }
  }
  return 1;
}


