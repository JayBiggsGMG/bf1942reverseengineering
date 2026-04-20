/*
 * Program: BF1942_r.exe
 * Function: FUN_008b0a23
 * Entry: 008b0a23
 * Naming: address-based
 */


void FUN_008b0a23(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x18))();
  iVar3 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x18))();
  puVar4 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0x20) + 0x18))();
  iVar1 = *DAT_00c54448;
  uVar5 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x18))();
  fVar6 = (float10)(**(code **)(iVar1 + 0x48))(uVar5);
  uVar5 = *puVar4;
  fVar6 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))
                             (uVar5,*(undefined4 *)(iVar3 + 8),(float)fVar6);
  FUN_006038ce((float)((float10)*(float *)(iVar2 + 4) - fVar6),uVar5);
  return;
}


