// Function: FUN_0073c730
// Address: 0073c730


undefined4 __thiscall FUN_0073c730(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float local_4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x170);
  uVar1 = 0;
  local_4 = 1e+09;
  if (puVar2 != *(undefined4 **)(param_1 + 0x174)) {
    do {
      fVar3 = (float10)FUN_007417d0(param_2);
      if (fVar3 < (float10)local_4) {
        uVar1 = *puVar2;
        local_4 = (float)fVar3;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(param_1 + 0x174));
  }
  return uVar1;
}


