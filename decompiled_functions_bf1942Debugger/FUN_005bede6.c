/*
 * Program: BF1942_r.exe
 * Function: FUN_005bede6
 * Entry: 005bede6
 * Naming: address-based
 */


int FUN_005bede6(void)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int *in_ECX;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  local_8 = in_ECX[0x55];
  piVar3 = (int *)FUN_005bebf3(local_10,&local_8);
  local_c = *piVar3;
  local_8 = -1;
  if (local_c != in_ECX[0x58]) {
    (**(code **)(*in_ECX + 0x3c))();
    puVar4 = (undefined4 *)FUN_004dd0d2();
    pfVar5 = (float *)(**(code **)(*in_ECX + 0x34))(*puVar4,puVar4[1],puVar4[2]);
    iVar6 = (**(code **)(*DAT_00c06104 + 0x48))
                      (*(undefined4 *)(local_c + 0x10),(float)in_ECX[0x5c] + *pfVar5,
                       (float)in_ECX[0x5d] + pfVar5[1],(float)in_ECX[0x5e] + pfVar5[2]);
    if (iVar6 != 0) {
      iVar7 = in_ECX[0x5a];
      if (0 < iVar7) {
        in_ECX[0x5a] = iVar7 + -1;
      }
      iVar7 = thunk_FUN_0042029c();
      local_8 = *(int *)(iVar7 + 0x48);
      FUN_005bddad();
      piVar3 = (int *)thunk_FUN_004202ba();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x84))(in_ECX[0x12]);
        (**(code **)(*piVar3 + 0x80))(*(undefined4 *)(in_ECX[0x48] + 0x218));
        if (*(char *)(in_ECX[0x48] + 0x249) != '\0') {
          (**(code **)(*piVar3 + 0x6c))(in_ECX[0x55]);
          if ((int *)piVar3[-0x31] != (int *)0x0) {
            (**(code **)(*(int *)piVar3[-0x31] + 0x20))(in_ECX[0x55]);
          }
        }
        if (*(char *)(in_ECX[0x48] + 0x248) != '\0') {
          (**(code **)(*piVar3 + 0x8c))(1);
          iVar7 = FUN_0057b6bd();
          if (iVar7 != 0) {
            piVar3 = (int *)thunk_FUN_004202ba();
            if (piVar3 != (int *)0x0) {
              uVar1 = (**(code **)(*piVar3 + 0x74))();
              *(undefined1 *)(iVar6 + 0x11a) = uVar1;
            }
          }
        }
      }
      cVar2 = FUN_005bde2c();
      if (cVar2 != '\0') {
        piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 400))(in_ECX[0x12]);
        }
      }
    }
  }
  *(undefined1 *)(in_ECX + 0x61) = *(undefined1 *)(in_ECX[0x48] + 0x248);
  return local_8;
}


