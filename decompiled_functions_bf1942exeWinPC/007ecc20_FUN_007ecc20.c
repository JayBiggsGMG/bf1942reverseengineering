// Function: FUN_007ecc20
// Address: 007ecc20


void __fastcall FUN_007ecc20(ushort *param_1,byte *param_2)

{
  byte bVar1;
  
  bVar1 = *param_2;
  while (bVar1 != 0) {
    param_2 = param_2 + 1;
    *param_1 = (ushort)bVar1;
    param_1 = param_1 + 1;
    bVar1 = *param_2;
  }
  *param_1 = 0;
  return;
}


