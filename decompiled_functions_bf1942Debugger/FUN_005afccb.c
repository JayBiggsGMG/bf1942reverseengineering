/*
 * Program: BF1942_r.exe
 * Function: FUN_005afccb
 * Entry: 005afccb
 * Naming: address-based
 */


void FUN_005afccb(float param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_14 = (float)in_ECX[0x41] / (float)in_ECX[0x42];
  iVar5 = in_ECX[0x13];
  FUN_0057be0a(local_14,&local_8,&local_c);
  piVar4 = (int *)in_ECX[0x18];
  if (piVar4 != (int *)0x0) {
    local_10 = 1.0 - local_c;
    (**(code **)(*piVar4 + 0xb4))
              ((local_10 * *(float *)(iVar5 + 0x430 + local_8 * 4) +
               local_c * *(float *)(iVar5 + 0x434 + local_8 * 4)) * (float)in_ECX[0x44]);
    (**(code **)(*piVar4 + 0x94))
              ((local_10 * *(float *)(iVar5 + 0x5d8 + local_8 * 4) +
               local_c * *(float *)(iVar5 + 0x5dc + local_8 * 4)) * (float)in_ECX[0x45]);
  }
  if ((*(byte *)((int)in_ECX + 7) & 4) == 0) {
    if (((*(float *)(iVar5 + 0x80) != 0.0) || (*(float *)(iVar5 + 0x84) != 0.0)) ||
       (*(float *)(iVar5 + 0x88) != 0.0)) {
      local_c = (local_c * *(float *)(iVar5 + 0x28c + local_8 * 4) +
                (1.0 - local_c) * *(float *)(iVar5 + 0x288 + local_8 * 4)) * (float)in_ECX[0x43];
      if ((in_ECX[0x40] == 0) && ((int *)in_ECX[0x17] != (int *)0x0)) {
        iVar3 = (**(code **)(*(int *)in_ECX[0x17] + 8))(0xebc881fa);
        in_ECX[0x40] = iVar3;
      }
      if ((int *)in_ECX[0x40] != (int *)0x0) {
        local_20 = 1.0;
        local_1c = 1.0;
        local_18 = 1.0;
        if (0.0 < *(float *)(iVar5 + 0x80)) {
          local_20 = local_c * *(float *)(iVar5 + 0x80);
        }
        if (0.0 < *(float *)(iVar5 + 0x84)) {
          local_1c = local_c * *(float *)(iVar5 + 0x84);
        }
        if (0.0 < *(float *)(iVar5 + 0x88)) {
          local_18 = local_c * *(float *)(iVar5 + 0x88);
        }
        (**(code **)(*(int *)in_ECX[0x40] + 0xc))(&local_20);
      }
    }
    cVar2 = FUN_0057be5d(0);
    if (cVar2 != '\0') {
      FUN_0057be0a(local_14,&local_10,&local_14);
      cVar2 = FUN_00921ea8();
      local_14 = (float)CONCAT31(local_14._1_3_,cVar2);
      if (((cVar2 != -1) && ((int *)in_ECX[0x17] != (int *)0x0)) &&
         (piVar4 = (int *)(**(code **)(*(int *)in_ECX[0x17] + 8))(0x282b76ff), piVar4 != (int *)0x0)
         ) {
        (**(code **)(*piVar4 + 0x34))(local_14);
      }
    }
  }
  fVar1 = (float)in_ECX[0x41];
  in_ECX[0x41] = (int)(param_1 + fVar1);
  if (((float)in_ECX[0x42] <= param_1 + fVar1) &&
     (iVar5 = (**(code **)(*DAT_00c549c4 + 0x150))(), in_ECX[0x46] != iVar5)) {
    (**(code **)(*in_ECX + 0x14))();
  }
  return;
}


