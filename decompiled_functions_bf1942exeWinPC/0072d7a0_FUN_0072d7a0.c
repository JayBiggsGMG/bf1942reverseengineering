// Function: FUN_0072d7a0
// Address: 0072d7a0


uint __thiscall FUN_0072d7a0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *in_EAX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  if (puVar3 != *(undefined4 **)(param_1 + 0x18)) {
    do {
      cVar2 = FUN_00741760(param_2);
      if (cVar2 != '\0') {
        uVar1 = *puVar3;
        *param_3 = uVar1;
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      in_EAX = *(undefined4 **)(param_1 + 0x18);
      puVar3 = puVar3 + 1;
    } while (puVar3 != in_EAX);
  }
  *param_3 = 0;
  return (uint)in_EAX & 0xffffff00;
}


