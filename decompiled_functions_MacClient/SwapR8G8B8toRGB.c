/*
 * Program: Battlefield 1942
 * Function: SwapR8G8B8toRGB
 * Entry: 00020780
 * Naming: semantic
 */


/* SwapR8G8B8toRGB(void*, unsigned long) */

void SwapR8G8B8toRGB(void *param_1,ulong param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = (ulonglong)param_2 / 3;
  if (uVar2 == 0) {
    return;
  }
  uVar3 = (uVar2 << 0x20) >> 0x23;
  if (uVar3 != 0) {
    do {
      uVar1 = *(undefined1 *)param_1;
      *(undefined1 *)param_1 = *(undefined1 *)((int)param_1 + 2);
      *(undefined1 *)((int)param_1 + 2) = uVar1;
      uVar1 = *(undefined1 *)((int)param_1 + 3);
      *(undefined1 *)((int)param_1 + 3) = *(undefined1 *)((int)param_1 + 5);
      *(undefined1 *)((int)param_1 + 5) = uVar1;
      uVar1 = *(undefined1 *)((int)param_1 + 6);
      *(undefined1 *)((int)param_1 + 6) = *(undefined1 *)((int)param_1 + 8);
      *(undefined1 *)((int)param_1 + 8) = uVar1;
      uVar1 = *(undefined1 *)((int)param_1 + 9);
      *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)((int)param_1 + 0xb);
      *(undefined1 *)((int)param_1 + 0xb) = uVar1;
      uVar1 = *(undefined1 *)((int)param_1 + 0xc);
      *(undefined1 *)((int)param_1 + 0xc) = *(undefined1 *)((int)param_1 + 0xe);
      *(undefined1 *)((int)param_1 + 0xe) = uVar1;
      uVar1 = *(undefined1 *)((int)param_1 + 0xf);
      *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)((int)param_1 + 0x11);
      *(undefined1 *)((int)param_1 + 0x11) = uVar1;
      uVar1 = *(undefined1 *)((int)param_1 + 0x12);
      *(undefined1 *)((int)param_1 + 0x12) = *(undefined1 *)((int)param_1 + 0x14);
      *(undefined1 *)((int)param_1 + 0x14) = uVar1;
      uVar1 = *(undefined1 *)((int)param_1 + 0x15);
      *(undefined1 *)((int)param_1 + 0x15) = *(undefined1 *)((int)param_1 + 0x17);
      *(undefined1 *)((int)param_1 + 0x17) = uVar1;
      param_1 = (void *)((int)param_1 + 0x18);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    uVar2 = uVar2 & 7;
    if (uVar2 == 0) {
      return;
    }
  }
  do {
    uVar1 = *(undefined1 *)param_1;
    *(undefined1 *)param_1 = *(undefined1 *)((int)param_1 + 2);
    *(undefined1 *)((int)param_1 + 2) = uVar1;
    param_1 = (void *)((int)param_1 + 3);
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return;
}


