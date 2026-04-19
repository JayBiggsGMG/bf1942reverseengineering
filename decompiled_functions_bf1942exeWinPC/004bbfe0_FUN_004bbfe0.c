// Function: FUN_004bbfe0
// Address: 004bbfe0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004bbfe0(int param_1)

{
  int iVar1;
  float unaff_retaddr;
  float fVar2;
  
  if (*(char *)(param_1 + 0x110) != '\x01') {
    iVar1 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
    if (iVar1 != 0) {
      fVar2 = *(float *)(param_1 + 0x38) - unaff_retaddr;
      if (fVar2 < _DAT_008d5bc4 != (fVar2 == _DAT_008d5bc4)) {
        fVar2 = 0.0;
      }
      FUN_004bbad0(fVar2);
      *(float *)(param_1 + 0x38) = fVar2;
    }
  }
  return;
}


