// Function: FUN_004facd0
// Address: 004facd0


void __thiscall FUN_004facd0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_80 [16];
  undefined1 local_40 [64];
  
  if (*(int *)(param_1 + 0x50) == 0) {
    puVar3 = (undefined4 *)(param_1 + 0x54c);
    cVar1 = FUN_00613e90(puVar3,param_2,DAT_0099000c);
    if (cVar1 == '\0') {
      FUN_00613e90(puVar3,param_2,0x3f800000);
    }
    else {
      cVar1 = FUN_00613e90(local_80,param_2,0x3f800000);
      if (cVar1 != '\0') {
        FUN_0040d510(local_80);
      }
    }
    cVar1 = FUN_00613e90(local_40,param_2,0x3f800000);
    if (cVar1 != '\0') {
      puVar4 = local_80;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_0040d2e0(local_80,local_40);
      return;
    }
  }
  else {
    FUN_00613e90(param_1 + 0x54c,param_2,0x3f800000);
  }
  return;
}


