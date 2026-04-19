// Function: FUN_0078fcf0
// Address: 0078fcf0


void __fastcall FUN_0078fcf0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00722910();
  iVar1 = FUN_007eb800();
  puVar2 = *(undefined4 **)(iVar1 + 4);
  if (puVar2 != *(undefined4 **)(iVar1 + 8)) {
    do {
      (**(code **)(*(int *)*puVar2 + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 0x138) + 0x10),*(undefined4 *)(param_1 + 0x214))
      ;
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(iVar1 + 8));
  }
  return;
}


