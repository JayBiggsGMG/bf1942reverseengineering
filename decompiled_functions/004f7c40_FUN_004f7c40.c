// Function: FUN_004f7c40
// Address: 004f7c40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004f7c40(int param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined4 *puVar4;
  
  bVar3 = false;
  if (*(undefined4 **)(param_1 + 0x13c) == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)**(undefined4 **)(param_1 + 0x13c);
  }
  fVar2 = _DAT_008c53c8;
  for (; puVar4 != *(undefined4 **)(param_1 + 0x13c); puVar4 = (undefined4 *)*puVar4) {
    fVar1 = *(float *)(*(int *)(puVar4[2] + 0x4c) + 0x254);
    if ((!bVar3) || (fVar1 < fVar2)) {
      bVar3 = true;
      fVar2 = fVar1;
    }
  }
  return;
}


