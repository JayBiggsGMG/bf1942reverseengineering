/*
 * Program: BF1942_r.exe
 * Function: FUN_005cb458
 * Entry: 005cb458
 * Naming: address-based
 */


void FUN_005cb458(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 local_30 [16];
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = thunk_FUN_004204e0();
  FUN_005c59a0(param_1,param_2);
  *(undefined1 *)(iVar1 + 0x170) = 0;
  (**(code **)(*in_ECX + 0x24))();
  if (*(char *)(iVar1 + 0xa9) == '\x01') {
    (**(code **)(*DAT_00c06104 + 0x68))(iVar1,0,0,0xffffffff,0xffffffff);
    FUN_005cb0ee();
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0x38))();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x3c))();
    puVar4 = local_50;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    fVar5 = (float10)(**(code **)(*DAT_00c54448 + 0x54))(local_20,local_18,&local_10);
    local_1c = (float)(fVar5 + (float10)1.5);
    local_40 = local_10;
    uStack_3c = local_c;
    uStack_38 = local_8;
    thunk_FUN_0042ae15(local_50,&local_40);
    thunk_FUN_0042ae15(&local_40,local_30);
    (**(code **)(in_ECX[-0x47] + 0x40))(local_50);
  }
  return;
}


