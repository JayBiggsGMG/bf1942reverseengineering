/*
 * Program: BF1942_r.exe
 * Function: FUN_00933b3d
 * Entry: 00933b3d
 * Naming: address-based
 */


void FUN_00933b3d(void)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = in_ECX[0x416];
  local_14 = in_ECX[0x419];
  local_18 = in_ECX[6];
  local_1c = in_ECX[0xb];
  local_20 = in_ECX[4];
  in_ECX[0x419] = in_ECX[0x41a];
  in_ECX[0x416] = 1;
  in_ECX[6] = (int)local_28;
  in_ECX[0xb] = (int)&DAT_00c00088;
  in_ECX[4] = 0;
  if (in_ECX[2] != 1) {
    piVar1 = in_ECX + 0x412;
    local_8 = *piVar1;
    piVar2 = in_ECX + 0x413;
    local_c = *piVar2;
    *piVar1 = 1;
    *piVar2 = (int)(in_ECX + 7);
    FUN_00932fc5(in_ECX + 7);
    *piVar1 = local_8;
    *piVar2 = local_c;
  }
  (**(code **)(*in_ECX + 8))(0,0,in_ECX + 7);
  (**(code **)(*in_ECX + 4))(0,0,in_ECX + 7);
  in_ECX[0x416] = local_10;
  in_ECX[0x419] = local_14;
  in_ECX[6] = local_18;
  in_ECX[0xb] = local_1c;
  in_ECX[4] = local_20;
  return;
}


