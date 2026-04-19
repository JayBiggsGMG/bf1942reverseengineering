// Function: FUN_00802ae0
// Address: 00802ae0


undefined4 __fastcall FUN_00802ae0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    uVar3 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      do {
        cVar1 = FUN_00802820(uVar3);
        if (cVar1 != '\0') {
          return 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 4));
      return 0;
    }
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x78);
    if (puVar2 != *(undefined4 **)(param_1 + 0x7c)) {
      do {
        cVar1 = FUN_00802820(*puVar2);
        if (cVar1 != '\0') {
          return 1;
        }
        puVar2 = puVar2 + 1;
      } while (puVar2 != *(undefined4 **)(param_1 + 0x7c));
    }
  }
  return 0;
}


