/*
 * Program: BF1942_r.exe
 * Function: FUN_00908ba1
 * Entry: 00908ba1
 * Naming: address-based
 */


undefined4 FUN_00908ba1(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int *piVar4;
  
  if (param_2 != (int *)0x0) {
    uVar2 = (**(code **)(*in_ECX + 0x3c))();
    (**(code **)(*param_2 + 4))(uVar2);
    cVar1 = FUN_00901770(uVar2);
    if (cVar1 != '\0') {
      piVar4 = (int *)in_ECX[1];
      if (piVar4 == (int *)0x0) {
        puVar3 = (undefined4 *)thunk_FUN_00494e6c(0xc);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = param_2;
        }
        in_ECX[1] = (int)puVar3;
        in_ECX[3] = (int)puVar3;
      }
      else {
        for (; *piVar4 != 0; piVar4 = (int *)*piVar4) {
        }
        puVar3 = (undefined4 *)thunk_FUN_00494e6c(0xc);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = param_2;
        }
        *piVar4 = (int)puVar3;
        puVar3[1] = piVar4;
        puVar3 = (undefined4 *)*piVar4;
      }
      in_ECX[2] = (int)puVar3;
      return 1;
    }
  }
  return 0;
}


