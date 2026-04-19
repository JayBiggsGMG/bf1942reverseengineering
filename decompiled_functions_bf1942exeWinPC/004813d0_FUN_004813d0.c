// Function: FUN_004813d0
// Address: 004813d0


void __fastcall FUN_004813d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char local_10 [16];
  
  if (*(int *)(param_1 + 0x54) == 0) {
    FUN_00482680(0);
    FUN_00482680(0);
    FUN_00482680(0);
    FUN_00482770(*(undefined4 *)(param_1 + 0x14));
    FUN_00482770("GameSpyHTTP/1.0");
    if (*(int *)(param_1 + 0xfc) != 0) {
      sprintf(local_10,"%d",*(undefined4 *)(param_1 + 0x10c));
      FUN_00482770(local_10);
      uVar1 = FUN_004820d0();
      FUN_00482770(uVar1);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_00482680(0);
    }
    FUN_00482680(2);
  }
  iVar2 = FUN_00482850();
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x54) <= *(int *)(param_1 + 0x58))) {
    FUN_00482840();
    *(uint *)(param_1 + 0xc) = 4 - (uint)(*(int *)(param_1 + 0xfc) != 0);
    FUN_004810d0(0);
  }
  return;
}


