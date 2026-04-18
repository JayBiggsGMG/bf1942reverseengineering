// Function: FUN_0056a1d0
// Address: 0056a1d0


void __thiscall FUN_0056a1d0(int param_1,undefined4 *param_2,float *param_3)

{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  bVar3 = true;
  cVar1 = *(char *)((int)puVar5 + 0x19);
  puVar4 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    if ((float)puVar5[3] <= *param_3) {
      puVar6 = (undefined4 *)puVar5[2];
    }
    else {
      puVar6 = (undefined4 *)*puVar5;
    }
    bVar3 = (float)puVar5[3] > *param_3;
    puVar4 = puVar5;
    puVar5 = puVar6;
    cVar1 = *(char *)((int)puVar6 + 0x19);
  }
  puVar5 = (undefined4 *)FUN_00569de0(&param_3,bVar3,puVar4,param_3);
  uVar2 = *puVar5;
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = uVar2;
  return;
}


