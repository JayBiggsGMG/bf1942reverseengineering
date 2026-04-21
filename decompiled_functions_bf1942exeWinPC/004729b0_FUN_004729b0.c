// Function: FUN_004729b0
// Address: 004729b0


void __fastcall FUN_004729b0(int param_1,char *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    sprintf(param_2,"%02x",(uint)*(byte *)(uVar1 + param_1));
    uVar1 = uVar1 + 1;
    param_2 = param_2 + 2;
  } while (uVar1 < 0x10);
  return;
}


