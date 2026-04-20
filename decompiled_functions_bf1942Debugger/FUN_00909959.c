/*
 * Program: BF1942_r.exe
 * Function: FUN_00909959
 * Entry: 00909959
 * Naming: address-based
 */


undefined4 FUN_00909959(int *param_1,int *param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int *piVar5;
  
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x18))();
    if (iVar1 != 0) {
      if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
        param_1 = (int *)0x0;
        piVar2 = (int *)in_ECX[2];
        while (piVar5 = piVar2, piVar5 != (int *)0x0) {
          iVar1 = (**(code **)(*piVar5 + 0xc))();
          if (iVar1 != 0) {
            (**(code **)(*piVar5 + 4))();
            iVar1 = FUN_009005de();
            if (0 < iVar1) break;
          }
          param_1 = piVar5;
          piVar2 = (int *)piVar5[1];
        }
        puVar4 = (undefined4 *)thunk_FUN_00494e6c(0xc);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[1] = 0;
          *puVar4 = &PTR_FUN_00bc0018;
          puVar4[2] = param_2;
        }
        if (param_1 == (int *)0x0) {
          puVar4[1] = in_ECX[2];
          in_ECX[2] = (int)puVar4;
        }
        else {
          puVar4[1] = piVar5;
          param_1[1] = (int)puVar4;
        }
        return 1;
      }
      piVar2 = (int *)(**(code **)(*in_ECX + 0x2c))(param_1,param_3);
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 0x28))(param_1,param_2,0);
        return uVar3;
      }
    }
  }
  return 0;
}


