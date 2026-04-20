/*
 * Program: BF1942_r.exe
 * Function: FUN_0081d0b4
 * Entry: 0081d0b4
 * Naming: address-based
 */


void FUN_0081d0b4(float param_1)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int in_ECX;
  float10 fVar7;
  undefined4 uVar8;
  uint local_8;
  
  *(float *)(in_ECX + 0x18) = param_1;
  piVar2 = DAT_00d34a3c;
  if (DAT_00d34a3c != (int *)0x0) {
    local_8 = 0;
    iVar4 = (**(code **)(*DAT_00d34a3c + 4))();
    if (iVar4 != 0) {
      do {
        piVar5 = (int *)(**(code **)(*piVar2 + 0x14))(local_8);
        cVar3 = (**(code **)(*piVar5 + 0xc4))();
        if (cVar3 == '\0') {
          uVar8 = *(undefined4 *)(in_ECX + 0x18);
          (**(code **)(*piVar5 + 0xb0))(uVar8);
          FUN_00833704(uVar8);
        }
        local_8 = local_8 + 1;
        uVar6 = (**(code **)(*piVar2 + 4))();
      } while (local_8 < uVar6);
    }
  }
  if (DAT_00d34980 != 0) {
    fVar1 = *(float *)(DAT_00d34980 + 0x1c);
    if (fVar1 <= param_1) {
      if (param_1 <= fVar1) {
        return;
      }
      if (*(float *)(DAT_00d34980 + 0x20) <= fVar1) {
        return;
      }
      fVar7 = (float10)FUN_006038ce(param_1,*(float *)(DAT_00d34980 + 0x20));
    }
    else {
      fVar7 = (float10)param_1;
    }
    FUN_007f51aa((float)fVar7);
  }
  return;
}


