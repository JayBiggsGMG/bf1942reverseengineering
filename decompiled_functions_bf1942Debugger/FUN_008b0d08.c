/*
 * Program: BF1942_r.exe
 * Function: FUN_008b0d08
 * Entry: 008b0d08
 * Naming: address-based
 */


void FUN_008b0d08(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x18))();
  fVar2 = (float10)(**(code **)(*DAT_00c54448 + 0x48))((undefined4 *)(in_ECX + 0x44));
  uVar3 = *(undefined4 *)(in_ECX + 0x44);
  fVar2 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))
                             (uVar3,*(undefined4 *)(in_ECX + 0x4c),(float)fVar2);
  FUN_006038ce((float)((float10)*(float *)(iVar1 + 4) - fVar2),uVar3);
  return;
}


