/*
 * Program: BF1942_r.exe
 * Function: FUN_004d64c4
 * Entry: 004d64c4
 * Naming: address-based
 */


undefined4 FUN_004d64c4(void)

{
  int *piVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int in_ECX;
  float10 fVar8;
  
  iVar4 = thunk_FUN_00494ed3(0x1000);
  *(int *)(in_ECX + 0xc0) = iVar4;
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    piVar1 = (int *)**(int **)(in_ECX + 0x54);
    if (piVar1 != *(int **)(in_ECX + 0x54)) {
      iVar4 = 0;
      do {
        *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0xc0)) = *(undefined4 *)piVar1[4];
        uVar3 = FUN_004d5b63(0);
        *(undefined1 *)(iVar4 + 4 + *(int *)(in_ECX + 0xc0)) = uVar3;
        pfVar6 = (float *)FUN_004d6494();
        fVar2 = *pfVar6;
        fVar8 = (float10)(**(code **)(*DAT_00c54448 + 0xc))();
        if ((float10)fVar2 <= fVar8) {
          if (0.0 <= fVar2) {
            (**(code **)(*DAT_00c54448 + 0xc))();
            uVar3 = FUN_00921ea8();
            *(undefined1 *)(iVar4 + 5 + *(int *)(in_ECX + 0xc0)) = uVar3;
          }
          else {
            *(undefined1 *)(iVar4 + 5 + *(int *)(in_ECX + 0xc0)) = 0;
          }
        }
        else {
          *(undefined1 *)(iVar4 + 5 + *(int *)(in_ECX + 0xc0)) = 0xff;
        }
        iVar7 = FUN_004d6494();
        fVar2 = *(float *)(iVar7 + 8);
        fVar8 = (float10)(**(code **)(*DAT_00c54448 + 0x10))();
        if ((float10)fVar2 <= fVar8) {
          if (0.0 <= fVar2) {
            (**(code **)(*DAT_00c54448 + 0x10))();
            uVar3 = FUN_00921ea8();
            *(undefined1 *)(iVar4 + 6 + *(int *)(in_ECX + 0xc0)) = uVar3;
          }
          else {
            *(undefined1 *)(iVar4 + 6 + *(int *)(in_ECX + 0xc0)) = 0;
          }
        }
        else {
          *(undefined1 *)(iVar4 + 6 + *(int *)(in_ECX + 0xc0)) = 0xff;
        }
        iVar4 = iVar4 + 8;
        FUN_004d4f50();
      } while (piVar1 != (int *)*(int *)(in_ECX + 0x54));
    }
    uVar5 = CONCAT31((int3)((uint)piVar1 >> 8),1);
  }
  return uVar5;
}


