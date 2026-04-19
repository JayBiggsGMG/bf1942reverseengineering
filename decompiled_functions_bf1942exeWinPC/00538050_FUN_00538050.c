// Function: FUN_00538050
// Address: 00538050


void __fastcall FUN_00538050(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_009a1564 != '\0') {
    if (param_1[0x58] == 0) {
      iVar1 = FUN_0045baf0(0x10);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_0060b280(100,1);
      }
      param_1[0x58] = iVar1;
    }
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    iVar1 = *(int *)(param_1[0x47] + 0x204);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1[0x47] + 0x208) - iVar1 >> 3;
    }
    FUN_00537f90(iVar1);
    uVar4 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1[0x47] + 0x204);
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1[0x47] + 0x208) - iVar1 >> 3) <= uVar4)) break;
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
      uStack_14 = puVar2[2];
      uStack_18 = puVar2[1];
      uStack_1c = *puVar2;
      pfVar3 = (float *)FUN_0040caf0(0);
      *pfVar3 = *(float *)(*(int *)(param_1[0x47] + 0x204) + uVar4 * 8) + *pfVar3;
      pfVar3 = (float *)FUN_0040caf0(2);
      *pfVar3 = *(float *)(*(int *)(param_1[0x47] + 0x204) + 4 + uVar4 * 8) + *pfVar3;
      FUN_004f1550(&uStack_1c);
      uVar4 = uVar4 + 1;
    }
    FUN_0060b4c0(local_10,0xffff00);
    if (local_c != 0) {
      FUN_0045bb60(local_c);
    }
  }
  return;
}


