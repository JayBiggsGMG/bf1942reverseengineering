/*
 * Program: BF1942_r.exe
 * Function: FUN_005de9c8
 * Entry: 005de9c8
 * Naming: address-based
 */


void FUN_005de9c8(int *param_1)

{
  float fVar1;
  int *piVar2;
  int in_ECX;
  byte bVar3;
  float10 fVar4;
  float10 fVar5;
  
  piVar2 = (int *)thunk_FUN_004202ba();
  if (piVar2 != (int *)0x0) {
    fVar4 = (float10)(**(code **)(*param_1 + 0x18))();
    if ((DAT_00c4cb5c == '\0') || (fVar4 != (float10)0.0)) {
      fVar5 = (float10)(**(code **)(*piVar2 + 0xa4))();
      if ((fVar5 != (float10)0.0) && ((float)fVar4 != (float)fVar5)) {
        fVar4 = (float10)(**(code **)(*param_1 + 0x18))();
        *(float *)(in_ECX + 0x120) = (float)fVar4;
        (**(code **)(*param_1 + 0x14))((float)fVar5);
        (**(code **)(*param_1 + 0x74))(1);
        DAT_00c4cb5c = '\x01';
      }
    }
  }
  fVar4 = (float10)(**(code **)(*param_1 + 0x18))();
  fVar1 = (float)fVar4;
  if (DAT_00c4cb5c != '\0') {
    if (piVar2 == (int *)0x0) {
      bVar3 = (byte)((ushort)((ushort)(NAN(fVar4) || NAN((float10)*(float *)(in_ECX + 0x120))) << 10
                             ) >> 8) |
              (byte)((ushort)((ushort)(fVar4 == (float10)*(float *)(in_ECX + 0x120)) << 0xe) >> 8);
    }
    else {
      fVar4 = (float10)(**(code **)(*piVar2 + 0xa4))();
      if (fVar4 == (float10)fVar1) {
        return;
      }
      bVar3 = (byte)((ushort)((ushort)(NAN(fVar1) || NAN(*(float *)(in_ECX + 0x120))) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == *(float *)(in_ECX + 0x120)) << 0xe) >> 8);
    }
    if ((POPCOUNT(bVar3) & 1U) == 0) {
      (**(code **)(*param_1 + 0x14))(*(undefined4 *)(in_ECX + 0x120));
      (**(code **)(*param_1 + 0x74))(0);
      DAT_00c4cb5c = '\0';
    }
  }
  return;
}


