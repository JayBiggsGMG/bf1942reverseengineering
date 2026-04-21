// Function: FUN_006635b0
// Address: 006635b0


bool __fastcall FUN_006635b0(int param_1)

{
  byte bVar1;
  int iVar2;
  byte local_8 [8];
  
  iVar2 = 0;
  do {
    bVar1 = FUN_00656270(param_1);
    local_8[iVar2] = bVar1;
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 0xc;
  } while (iVar2 < 8);
  return (local_8[7] & local_8[6] & local_8[5] & local_8[4] & local_8[3] & local_8[2] & local_8[1] &
         local_8[0]) == 0;
}


