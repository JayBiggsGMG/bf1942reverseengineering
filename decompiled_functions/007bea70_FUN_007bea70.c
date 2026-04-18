// Function: FUN_007bea70
// Address: 007bea70


void __thiscall FUN_007bea70(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x3c);
  bVar1 = true;
  if (uVar3 <= *(uint *)(param_1 + 0x40)) {
    do {
      if ((bVar1) && (cVar2 = FUN_00724f60(param_2), cVar2 != '\0')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 <= *(uint *)(param_1 + 0x40));
  }
  return;
}


