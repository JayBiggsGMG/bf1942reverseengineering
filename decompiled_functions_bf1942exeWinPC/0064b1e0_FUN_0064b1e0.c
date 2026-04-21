// Function: FUN_0064b1e0
// Address: 0064b1e0


void __fastcall FUN_0064b1e0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_6c [8];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_2c [11];
  
  uStack_44 = 0x64b1fc;
  FUN_0061ac00();
  puVar2 = local_2c;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = local_2c;
  puVar3 = auStack_6c;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0064a680(0);
  uStack_48 = *(undefined4 *)(param_2 + 4);
  uStack_44 = 0;
  uStack_4c = 0x64b238;
  (**(code **)(*param_1 + 0xc))();
  return;
}


