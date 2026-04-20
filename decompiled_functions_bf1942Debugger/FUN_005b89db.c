/*
 * Program: BF1942_r.exe
 * Function: FUN_005b89db
 * Entry: 005b89db
 * Naming: address-based
 */


void FUN_005b89db(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int *in_ECX;
  ushort uVar5;
  undefined1 local_48 [12];
  float local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [8];
  int *local_1c;
  float local_18;
  int *local_14;
  int local_10;
  int *local_c;
  float local_8;
  
  FUN_0057b6bd();
  piVar1 = (int *)thunk_FUN_004202ba();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x74))();
  }
  FUN_005b8979(0);
  local_10 = (**(code **)(*DAT_00c285d4 + 0x74))();
  FUN_0057bbd3(0x2000000);
  iVar2 = (**(code **)(*in_ECX + 0x3c))();
  iVar3 = local_10;
  local_3c = *(float *)(iVar2 + 0x30);
  uStack_38 = *(undefined4 *)(iVar2 + 0x34);
  uStack_34 = *(undefined4 *)(iVar2 + 0x38);
  local_30 = *(float *)(iVar2 + 0x30);
  local_2c = *(float *)(iVar2 + 0x34);
  local_28 = *(float *)(iVar2 + 0x38);
  (**(code **)(*DAT_00c285d4 + 0x38))
            (&local_30,*(undefined4 *)(in_ECX[0x47] + 0x200),local_10,local_24);
  local_c = *(int **)(iVar3 + 4);
  local_8 = *(float *)(in_ECX[0x47] + 0x200) * *(float *)(in_ECX[0x47] + 0x200);
  do {
    if (local_c == *(int **)(iVar3 + 8)) {
      return;
    }
    piVar1 = (int *)*local_c;
    if ((piVar1 != (int *)0x0) &&
       (local_14 = piVar1, iVar3 = (**(code **)(*piVar1 + 0x24))(0xc4a4,0xc4a4), iVar3 != 0)) {
      (**(code **)(*piVar1 + 0x3c))();
      pfVar4 = (float *)thunk_FUN_0046e4f4(local_48,&local_3c);
      iVar3 = in_ECX[0x47];
      local_30 = *pfVar4;
      local_2c = pfVar4[1];
      local_28 = pfVar4[2];
      if (*(char *)(iVar3 + 0x205) == '\0') {
        if (0.0 <= local_2c) goto LAB_005b8af0;
      }
      else if (0.0 > local_2c || local_2c == 0.0) {
LAB_005b8af0:
        if (local_30 * local_30 + local_28 * local_28 <= local_8) {
          if (*(char *)(iVar3 + 0x205) == '\0') {
            uVar5 = (ushort)(local_2c < *(float *)(iVar3 + 0x200)) << 8 |
                    (ushort)(local_2c == *(float *)(iVar3 + 0x200)) << 0xe;
          }
          else {
            uVar5 = (ushort)(local_2c * local_2c < local_8) << 8 |
                    (ushort)(local_2c * local_2c == local_8) << 0xe;
          }
          if (uVar5 != 0) {
            local_1c = local_14;
            local_18 = 1.0 - local_2c / *(float *)(iVar3 + 0x200);
            FUN_005b8995(&local_1c);
          }
        }
      }
    }
    local_c = local_c + 1;
    iVar3 = local_10;
  } while( true );
}


