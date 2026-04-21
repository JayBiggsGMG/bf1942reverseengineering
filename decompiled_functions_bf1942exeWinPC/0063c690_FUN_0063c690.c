// Function: FUN_0063c690
// Address: 0063c690


undefined4 * __thiscall FUN_0063c690(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar3 = (undefined4 *)FUN_0045baf0(0x24);
  if (puVar3 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_LAB_009170c0;
    puVar3[1] = 1;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = param_2;
    *(undefined1 *)(puVar3 + 7) = 0;
    puVar3[8] = 0xffffffff;
    param_2 = puVar3;
    if ((undefined4 *)puVar3[6] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)puVar3[6])();
    }
  }
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar1 + 4);
  piVar4 = (int *)FUN_0045baf0(0xc);
  if (piVar4 != (int *)0x0) {
    *piVar4 = iVar1;
    piVar4[1] = iVar2;
    piVar4[2] = (int)param_2;
  }
  FUN_0056e820(1);
  *(int **)(iVar1 + 4) = piVar4;
  *(int **)piVar4[1] = piVar4;
  return param_2;
}


