/*
 * Program: BF1942_r.exe
 * Function: FUN_004c089f
 * Entry: 004c089f
 * Naming: address-based
 */


undefined4 FUN_004c089f(int param_1,int param_2,int param_3,int param_4,char *param_5,int param_6)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int in_EDX;
  int iVar5;
  bool bVar6;
  uint local_c;
  int local_8;
  
  if (((param_5 == (char *)0x0) || (*param_5 != *PTR_s_1_1_3_00bfc19c)) || (param_6 != 0x38)) {
    uVar4 = 0xfffffffa;
  }
  else {
    if (in_ECX != 0) {
      *(undefined4 *)(in_ECX + 0x18) = 0;
      if (*(int *)(in_ECX + 0x20) == 0) {
        *(code **)(in_ECX + 0x20) = FUN_004c4cdb;
        *(undefined4 *)(in_ECX + 0x28) = 0;
      }
      if (*(int *)(in_ECX + 0x24) == 0) {
        *(undefined1 **)(in_ECX + 0x24) = &LAB_004c4ceb;
      }
      local_8 = in_EDX;
      if (in_EDX == -1) {
        local_8 = 6;
      }
      bVar6 = param_2 < 0;
      if (bVar6) {
        param_2 = -param_2;
      }
      local_c = (uint)bVar6;
      if (((((0 < param_3) && (param_3 < 10)) &&
           ((param_1 == 8 && ((7 < param_2 && (param_2 < 0x10)))))) && (-1 < local_8)) &&
         (((local_8 < 10 && (-1 < param_4)) && (param_4 < 3)))) {
        piVar2 = (int *)(**(code **)(in_ECX + 0x20))(0x16b8);
        if (piVar2 != (int *)0x0) {
          *(int **)(in_ECX + 0x1c) = piVar2;
          piVar2[10] = param_2;
          piVar2[6] = local_c;
          iVar5 = 1 << ((byte)param_2 & 0x1f);
          piVar2[0xb] = iVar5 + -1;
          iVar3 = 1 << ((byte)(param_3 + 7) & 0x1f);
          piVar2[0x12] = param_3 + 7;
          *piVar2 = in_ECX;
          piVar2[0x11] = iVar3;
          piVar2[0x13] = iVar3 + -1;
          piVar2[9] = iVar5;
          piVar2[0x14] = (param_3 + 9U) / 3;
          iVar3 = (**(code **)(in_ECX + 0x20))(2);
          piVar2[0xc] = iVar3;
          iVar3 = (**(code **)(in_ECX + 0x20))(2);
          piVar2[0xe] = iVar3;
          iVar3 = (**(code **)(in_ECX + 0x20))(2);
          piVar2[0xf] = iVar3;
          piVar2[0x5a5] = 1 << ((char)param_3 + 6U & 0x1f);
          iVar3 = (**(code **)(in_ECX + 0x20))(4);
          uVar1 = piVar2[0x5a5];
          piVar2[3] = uVar1 << 2;
          piVar2[2] = iVar3;
          if (((piVar2[0xc] != 0) && (piVar2[0xe] != 0)) && ((piVar2[0xf] != 0 && (iVar3 != 0)))) {
            piVar2[0x1f] = local_8;
            piVar2[0x5a4] = iVar3 + uVar1 * 3;
            piVar2[0x5a7] = iVar3 + (uVar1 & 0xfffffffe);
            piVar2[0x20] = param_4;
            *(undefined1 *)((int)piVar2 + 0x1d) = 8;
            uVar4 = FUN_004c078b();
            return uVar4;
          }
          *(undefined **)(in_ECX + 0x18) = PTR_s_insufficient_memory_00bfc238;
          FUN_004bfaf1();
        }
        return 0xfffffffc;
      }
    }
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}


