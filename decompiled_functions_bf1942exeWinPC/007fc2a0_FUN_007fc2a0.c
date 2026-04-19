// Function: FUN_007fc2a0
// Address: 007fc2a0


undefined4 * __fastcall FUN_007fc2a0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar2 = *(char *)((int)puVar4 + 0x31);
  puVar1 = *(undefined4 **)(param_1 + 4);
  while (cVar2 == '\0') {
    cVar2 = FUN_007fe850();
    if (cVar2 == '\0') {
      puVar3 = (undefined4 *)*puVar4;
    }
    else {
      puVar3 = (undefined4 *)puVar4[2];
      puVar4 = puVar1;
    }
    puVar1 = puVar4;
    puVar4 = puVar3;
    cVar2 = *(char *)((int)puVar3 + 0x31);
  }
  return puVar1;
}


