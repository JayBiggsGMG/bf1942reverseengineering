// Function: FUN_004bc040
// Address: 004bc040


void __fastcall FUN_004bc040(int param_1)

{
  int iVar1;
  float unaff_retaddr;
  float fVar2;
  
  if ((*(char *)(param_1 + 0x12a) != '\0') || (*(char *)(param_1 + 0x110) != '\x01')) {
    iVar1 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
    if (iVar1 != 0) {
      fVar2 = unaff_retaddr + *(float *)(param_1 + 0x38);
      if (*(float *)(param_1 + 0x3c) < fVar2) {
        fVar2 = *(float *)(param_1 + 0x3c);
      }
      FUN_004bbad0(fVar2);
      *(float *)(param_1 + 0x38) = fVar2;
    }
  }
  return;
}


