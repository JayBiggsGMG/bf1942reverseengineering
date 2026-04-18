// Function: FUN_00802470
// Address: 00802470


undefined4 __fastcall FUN_00802470(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  
  uVar3 = 0;
  uVar5 = 0;
  uVar2 = 0;
  uVar4 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      uVar3 = uVar4;
      if (*(int *)(uVar5 * 4 + *(int *)(param_1 + 0x2c)) != 0) {
        cVar1 = FUN_007fcc80();
        if (cVar1 == '\0') {
          *(undefined1 *)(uVar5 + *(int *)(param_1 + 0x3c)) = 0;
        }
        else {
          uVar3 = 1;
        }
      }
      uVar2 = *(uint *)(param_1 + 4);
      uVar5 = uVar5 + 1;
      uVar4 = uVar3;
    } while (uVar5 < uVar2);
  }
  *(undefined1 *)(param_1 + 0x91) = uVar3;
  return CONCAT31((int3)(uVar2 >> 8),uVar3);
}


