/*
 * Program: BF1942_r.exe
 * Function: FUN_007f3831
 * Entry: 007f3831
 * Naming: address-based
 */


void FUN_007f3831(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  int *piVar7;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  local_8 = DAT_00d34f40;
  if ((DAT_00d34f40 != (int *)0x0) && (-1 < *(int *)(in_ECX + 8))) {
    iVar1 = *(int *)(in_ECX + 8);
    local_c = iVar1;
    iVar4 = (**(code **)(*DAT_00d34f40 + 0xc))();
    piVar7 = local_8;
    if (iVar1 < iVar4) {
      *(int *)(in_ECX + 0x2c) = *param_1;
      *(int *)(in_ECX + 0x30) = param_1[1];
      *(int *)(in_ECX + 0x34) = param_1[2];
      *(undefined4 *)(in_ECX + 0x38) = *param_2;
      *(undefined4 *)(in_ECX + 0x3c) = param_2[1];
      *(undefined4 *)(in_ECX + 0x40) = param_2[2];
      *(undefined1 *)(in_ECX + 0x60) = 1;
      local_14 = *(int *)(in_ECX + 0x2c);
      local_10 = *(undefined4 *)(in_ECX + 0x34);
      uVar2 = (**(code **)(*local_8 + 0x84))(local_c,&local_14);
      *(undefined1 *)(in_ECX + 0x2a) = uVar2;
      local_14 = *(int *)(in_ECX + 0x38);
      local_10 = *(int *)(in_ECX + 0x40);
      uVar2 = (**(code **)(*piVar7 + 0x84))(*(undefined4 *)(in_ECX + 8),&local_14);
      *(undefined1 *)(in_ECX + 0x2b) = uVar2;
      *(undefined1 *)(in_ECX + 0x28) = 1;
      *(undefined1 *)(in_ECX + 0x29) = 1;
      if (*(int *)(in_ECX + 0x10) == 1) {
        if (*(char *)(in_ECX + 0x2a) != '\0') {
          iVar1 = *piVar7;
          piVar6 = &local_18;
          uVar5 = FUN_007f2f30(in_ECX + 0x2c);
          cVar3 = (**(code **)(iVar1 + 0x98))(*(undefined4 *)(in_ECX + 8),uVar5,piVar6);
          if (cVar3 != '\0') {
            *(float *)(in_ECX + 0x48) = (float)local_18;
            *(float *)(in_ECX + 0x4c) = (float)local_14;
            *(float *)(in_ECX + 0x50) = (float)local_10;
            *(undefined1 *)(in_ECX + 0x44) = 1;
          }
        }
        if ((*(int *)(in_ECX + 0x10) == 1) && (*(char *)(in_ECX + 0x2b) != '\0')) {
          iVar1 = *piVar7;
          piVar7 = &local_18;
          uVar5 = FUN_007f2f30(in_ECX + 0x38);
          cVar3 = (**(code **)(iVar1 + 0x98))(*(undefined4 *)(in_ECX + 8),uVar5,piVar7);
          if (cVar3 != '\0') {
            *(float *)(in_ECX + 0x54) = (float)local_18;
            *(float *)(in_ECX + 0x58) = (float)local_14;
            *(float *)(in_ECX + 0x5c) = (float)local_10;
            *(undefined1 *)(in_ECX + 0x45) = 1;
          }
        }
      }
    }
  }
  return;
}


