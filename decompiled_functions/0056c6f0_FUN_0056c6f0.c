// Function: FUN_0056c6f0
// Address: 0056c6f0


void __thiscall FUN_0056c6f0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = *param_2;
  while (iVar1 != 0) {
    puVar3 = (undefined4 *)FUN_0056c660(param_2,param_3);
    param_2 = (int *)*puVar3;
    iVar1 = *param_2;
  }
  puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x230) + 0x10))(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0xbf800000;
    puVar3[7] = 0;
  }
  puVar3[2] = param_2[2];
  puVar2 = (undefined4 *)param_2[2];
  if ((int *)*puVar2 == param_2) {
    *puVar2 = puVar3;
  }
  else {
    puVar2[1] = puVar3;
  }
  *puVar3 = param_2;
  param_2[2] = (int)puVar3;
  puVar3[1] = param_3;
  *(undefined4 **)(param_3 + 8) = puVar3;
  puVar3[6] = 0xbf800000;
  FUN_0056c450(puVar3);
  return;
}


