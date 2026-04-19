// Function: FUN_00637440
// Address: 00637440


void __thiscall FUN_00637440(int param_1,uint param_2)

{
  void *pvVar1;
  
  if (*(uint *)(param_1 + 0x14) < param_2) {
    pvVar1 = realloc(*(void **)(param_1 + 0xc),param_2);
    *(void **)(param_1 + 0xc) = pvVar1;
    *(uint *)(param_1 + 0x14) = param_2;
  }
  *(uint *)(param_1 + 0x10) = param_2;
  if (param_2 < *(uint *)(param_1 + 0x18)) {
    *(uint *)(param_1 + 0x18) = param_2;
  }
  return;
}


