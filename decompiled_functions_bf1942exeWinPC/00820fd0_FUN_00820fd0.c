// Function: FUN_00820fd0
// Address: 00820fd0


void __fastcall FUN_00820fd0(uint *param_1,uint param_2)

{
  uint *in_EAX;
  uint uVar1;
  uint *puVar2;
  
  in_EAX[0x52] = 0;
  in_EAX[0x51] = 0;
  in_EAX[0x53] = 0;
  if ((param_1 != (uint *)0x0) && (param_2 != 0)) {
    uVar1 = *in_EAX;
    if (uVar1 < param_2) {
      param_1 = (uint *)((int)param_1 + (param_2 - uVar1));
      param_2 = uVar1;
    }
    in_EAX[0x52] = (uint)((int)param_1 + param_2);
    in_EAX[0x51] = (uint)param_1;
    in_EAX[0x53] = param_2;
    puVar2 = in_EAX + 0x5b;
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
    in_EAX[0x54] = param_2;
  }
  return;
}


