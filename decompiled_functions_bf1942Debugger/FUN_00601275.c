/*
 * Program: BF1942_r.exe
 * Function: FUN_00601275
 * Entry: 00601275
 * Naming: address-based
 */


void FUN_00601275(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *in_ECX;
  int iVar11;
  float10 fVar12;
  float local_8;
  
  iVar10 = in_ECX[0x13];
  puVar5 = (undefined4 *)(**(code **)(*in_ECX + 0x34))();
  uVar1 = *puVar5;
  fVar2 = (float)puVar5[1];
  uVar3 = puVar5[2];
  fVar12 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(uVar1,uVar3);
  local_8 = (float)((float10)fVar2 - fVar12);
  fVar12 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(uVar1,uVar3);
  fVar12 = (float10)fVar2 - fVar12;
  if (fVar12 < (float10)local_8) {
    local_8 = (float)fVar12;
  }
  iVar11 = 0;
  for (piVar6 = (int *)thunk_FUN_00420276(); piVar6 != (int *)0x0; piVar6 = (int *)piVar6[0x14]) {
    iVar7 = (**(code **)(*(int *)piVar6[0x13] + 0xc))();
    if (iVar7 == 0x9476) {
      iVar11 = (**(code **)(*piVar6 + 0x24))(0xc422,0xc422);
      break;
    }
  }
  fVar12 = (float10)*(float *)(iVar10 + 0x268);
  if (iVar11 != 0) {
    fVar12 = (float10)FUN_005fd450(0);
  }
  if ((local_8 < *(float *)(iVar10 + 0x260)) &&
     (fVar12 < (float10)*(float *)(iVar10 + 0x268) !=
      (fVar12 == (float10)*(float *)(iVar10 + 0x268)))) {
    *(undefined1 *)(in_ECX + 0x57) = 0;
  }
  if ((*(float *)(iVar10 + 0x264) < local_8) && ((float10)*(float *)(iVar10 + 0x26c) <= fVar12)) {
    *(undefined1 *)(in_ECX + 0x57) = 1;
  }
  if ((char)in_ECX[0x57] == '\0') {
    iVar10 = -0x40800000;
    in_ECX[0x4d] = -0x40800000;
    in_ECX[0x4e] = -0x40800000;
  }
  else {
    in_ECX[0x4d] = 0x3f800000;
    in_ECX[0x4e] = 0x3f800000;
    iVar10 = 0x3f800000;
  }
  in_ECX[0x4f] = iVar10;
  FUN_005fe583(param_1,param_2);
  if ((int *)in_ECX[0x44] == (int *)0x0) {
    return;
  }
  piVar6 = (int *)(**(code **)(*(int *)in_ECX[0x44] + 0xc))(0);
  if (piVar6 == (int *)0x0) {
    return;
  }
  piVar8 = (int *)(**(code **)(*piVar6 + 0x34))(0);
  piVar9 = (int *)(**(code **)(*piVar6 + 0x34))(1);
  piVar6 = in_ECX + 0x58;
  if ((char)in_ECX[0x57] == '\0') {
    cVar4 = thunk_FUN_0046e1a8(piVar6);
    if (cVar4 == '\0') {
      (**(code **)(*piVar9 + 8))();
      iVar10 = *piVar8;
      goto LAB_00601414;
    }
  }
  else {
    cVar4 = thunk_FUN_0046e1a8(piVar6);
    iVar10 = *piVar8;
    if (cVar4 != '\0') goto LAB_00601414;
    (**(code **)(iVar10 + 8))();
  }
  iVar10 = *piVar9;
LAB_00601414:
  (**(code **)(iVar10 + 0xc))();
  *piVar6 = in_ECX[0x47];
  in_ECX[0x59] = in_ECX[0x48];
  in_ECX[0x5a] = in_ECX[0x49];
  return;
}


