// Function: FUN_00641270
// Address: 00641270


void __fastcall FUN_00641270(uint *param_1)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = 0;
  uVar1 = *param_1;
  while (uVar1 = uVar1 >> 1, uVar1 != 0) {
    bVar2 = bVar2 + 1;
  }
  if (*param_1 != 1 << (bVar2 & 0x1f)) {
    *param_1 = 1 << (bVar2 + 1 & 0x1f);
  }
  return;
}


