// Function: FUN_00564260
// Address: 00564260


void __fastcall FUN_00564260(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_50 [16];
  
  iVar1 = *(int *)(param_1 + 0x15c);
  puVar3 = (undefined4 *)(param_1 + 0x16c);
  puVar4 = auStack_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  (**(code **)(iVar1 + 0x38))();
  (**(code **)(*(int *)(param_1 + 0x15c) + 0x10))(3,0,0);
  *(undefined4 *)(param_1 + 0x168) = 0xbf800000;
  return;
}


