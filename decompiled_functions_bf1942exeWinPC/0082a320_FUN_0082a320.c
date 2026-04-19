// Function: FUN_0082a320
// Address: 0082a320


void __fastcall FUN_0082a320(uint *param_1,uint param_2)

{
  uint *in_EAX;
  uint uVar1;
  uint *puVar2;
  
  in_EAX[0xe] = 0;
  in_EAX[0xd] = 0;
  in_EAX[0xf] = 0;
  if ((param_1 != (uint *)0x0) && (param_2 != 0)) {
    uVar1 = *in_EAX;
    if (uVar1 < param_2) {
      param_1 = (uint *)((int)param_1 + (param_2 - uVar1));
      param_2 = uVar1;
    }
    in_EAX[0xe] = (uint)((int)param_1 + param_2);
    in_EAX[0xd] = (uint)param_1;
    in_EAX[0xf] = param_2;
    puVar2 = in_EAX + 0x17;
    for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(char *)puVar2 = (char)*param_1;
      param_1 = (uint *)((int)param_1 + 1);
      puVar2 = (uint *)((int)puVar2 + 1);
    }
    in_EAX[0x10] = param_2;
  }
  return;
}


