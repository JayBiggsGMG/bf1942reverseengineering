// Function: FUN_0061a740
// Address: 0061a740


void __thiscall FUN_0061a740(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = 6;
  iVar3 = param_1;
  do {
    FUN_0061a640(iVar3,param_2);
    iVar3 = iVar3 + 0x10;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar4 = param_2;
  puVar6 = (undefined4 *)(param_1 + 0xcc);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  uVar1 = param_2[0xe];
  uVar2 = param_2[0xc];
  *(undefined4 *)(param_1 + 0xc4) = param_2[0xd];
  *(undefined4 *)(param_1 + 0xc0) = uVar2;
  *(undefined4 *)(param_1 + 200) = uVar1;
  return;
}


