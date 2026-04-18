// Function: FUN_007d1120
// Address: 007d1120


uint __thiscall FUN_007d1120(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint in_EAX;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    in_EAX = *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2;
    if (param_2 < in_EAX) {
      in_EAX = *(uint *)(param_1 + 0x54);
      iVar1 = *(int *)(in_EAX + param_2 * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
        in_EAX = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
        if ((param_3 < in_EAX) &&
           (iVar1 = *(int *)(*(int *)(iVar1 + 8) + param_3 * 4), in_EAX = 0, iVar1 != 0)) {
          return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x60));
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}


