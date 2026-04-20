/*
 * Program: BF1942_r.exe
 * Function: FUN_00845f87
 * Entry: 00845f87
 * Naming: address-based
 */


void FUN_00845f87(void)

{
  int *in_ECX;
  ushort in_DX;
  uint uVar1;
  float10 fVar2;
  float fVar3;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_1c = FUN_004db6f1();
  local_18 = 0;
  for (uVar1 = (uint)in_DX; uVar1 != 0; uVar1 = uVar1 - 1) {
    local_14 = *in_ECX;
    local_10 = in_ECX[2];
    fVar3 = (float)local_10;
    local_c = local_14;
    local_8 = local_10;
    fVar2 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))((float)local_14,fVar3);
    fVar2 = (float10)(**(code **)(*DAT_00c54448 + 0x44))
                               ((float)local_14,(float)local_10,(float)fVar2);
    fVar2 = (float10)FUN_004ef93d((float)fVar2,fVar3);
    local_2c = (float)*in_ECX;
    local_28 = (float)(fVar2 + (float10)1.0);
    local_24 = (float)in_ECX[2];
    FUN_0050f691(local_1c,&local_2c);
    in_ECX = in_ECX + 3;
  }
  FUN_00845b4b(0x3e4ccccd);
  FUN_004deab4();
  return;
}


