// Function: FUN_006545b0
// Address: 006545b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006545b0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  float10 fVar8;
  uint local_1c;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(param_2 + 0x50) = 1;
  *(undefined1 *)(param_2 + 0x4c) = 0;
  bVar3 = true;
  local_1c = 0;
  puVar4 = (undefined4 *)FUN_0040caf0(1);
  pfVar5 = (float *)FUN_0040caf0(2);
  pfVar6 = (float *)FUN_0040caf0(0);
  do {
    fVar1 = (float)(int)local_1c;
    if ((int)local_1c < 0) {
      fVar1 = fVar1 + _DAT_008c40a0;
    }
    fVar1 = fVar1 * _DAT_008eb640;
    uVar7 = 0;
    do {
      fVar2 = (float)(int)uVar7;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      if ((int)uVar7 < 0) {
        fVar2 = fVar2 + _DAT_008c40a0;
      }
      *pfVar6 = fVar2 * _DAT_008eb640;
      *puVar4 = 0;
      *pfVar5 = fVar1;
      FUN_0054f260(&local_c);
      fVar8 = (float10)(**(code **)(*DAT_009a9458 + 0x44))(*pfVar6,*pfVar5);
      if (fVar8 <= (float10)*(float *)(param_1 + 0x1c)) {
        bVar3 = false;
      }
      else {
        *(undefined4 *)(param_2 + 0x50) = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x11);
    local_1c = local_1c + 1;
  } while (local_1c < 0x11);
  *(undefined4 *)(param_2 + 0x50) = 0;
  if (bVar3) {
    *(undefined1 *)(param_2 + 0x4c) = 1;
  }
  return;
}


