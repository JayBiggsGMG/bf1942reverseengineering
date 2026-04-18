// Function: FUN_004a7c60
// Address: 004a7c60


void FUN_004a7c60(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_004a6290();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0;
    *puVar1 = &PTR_LAB_008db94c;
    *(undefined4 *)((int)puVar1 + 0x13) = 0;
    *(undefined4 *)((int)puVar1 + 0x17) = 0;
    *(undefined4 *)((int)puVar1 + 0x1b) = 0;
    FUN_00412560();
  }
  puVar3 = puVar1;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = *(undefined2 *)param_1;
  *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_1 + 2);
  puVar1[2] = 0;
  return;
}


