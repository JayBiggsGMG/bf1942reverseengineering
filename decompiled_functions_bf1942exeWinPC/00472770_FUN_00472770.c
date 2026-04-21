// Function: FUN_00472770
// Address: 00472770


undefined4 __fastcall
FUN_00472770(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,char *param_7,
            int param_8)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  if (((param_7 == (char *)0x0) || (*param_7 != *PTR_s_1_1_3_00957a4c)) || (param_8 != 0x38)) {
    return 0xfffffffa;
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 0x20) == 0) {
      *(code **)(param_1 + 0x20) = FUN_00476d20;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(undefined1 **)(param_1 + 0x24) = &LAB_00476d40;
    }
    local_4 = param_2;
    if (param_2 == -1) {
      local_4 = 6;
    }
    iVar4 = param_4;
    if (param_4 < 0) {
      iVar4 = -param_4;
    }
    if (((((0 < param_5) && (param_5 < 10)) && ((param_3 == 8 && ((7 < iVar4 && (iVar4 < 0x10))))))
        && (-1 < local_4)) && (((local_4 < 10 && (-1 < param_6)) && (param_6 < 3)))) {
      piVar2 = (int *)(**(code **)(param_1 + 0x20))();
      if (piVar2 != (int *)0x0) {
        *(int **)(param_1 + 0x1c) = piVar2;
        piVar2[6] = (uint)(param_4 < 0);
        iVar5 = 1 << ((byte)iVar4 & 0x1f);
        piVar2[10] = iVar4;
        piVar2[0xb] = iVar5 + -1;
        iVar4 = 1 << ((byte)(param_4 + 7) & 0x1f);
        piVar2[0x12] = param_4 + 7;
        *piVar2 = param_1;
        piVar2[0x11] = iVar4;
        piVar2[0x13] = iVar4 + -1;
        piVar2[0x14] = (param_4 + 9U) / 3;
        piVar2[9] = iVar5;
        iVar4 = (**(code **)(param_1 + 0x20))(2);
        piVar2[0xc] = iVar4;
        iVar4 = (**(code **)(param_1 + 0x20))(2);
        piVar2[0xe] = iVar4;
        iVar4 = (**(code **)(param_1 + 0x20))(2);
        piVar2[0xf] = iVar4;
        piVar2[0x5a5] = 1 << ((char)param_4 + 6U & 0x1f);
        iVar4 = (**(code **)(param_1 + 0x20))(4);
        uVar1 = piVar2[0x5a5];
        piVar2[3] = uVar1 * 4;
        piVar2[2] = iVar4;
        if (((piVar2[0xc] != 0) && (piVar2[0xe] != 0)) && ((piVar2[0xf] != 0 && (iVar4 != 0)))) {
          piVar2[0x5a4] = iVar4 + uVar1 * 3;
          piVar2[0x5a7] = iVar4 + (uVar1 & 0xfffffffe);
          piVar2[0x1f] = 0x16b8;
          piVar2[0x20] = local_4;
          *(undefined1 *)((int)piVar2 + 0x1d) = 8;
          uVar3 = FUN_00472700();
          return uVar3;
        }
        *(undefined **)(param_1 + 0x18) = PTR_s_insufficient_memory_00957aec;
        FUN_00471970();
      }
      return 0xfffffffc;
    }
  }
  return 0xfffffffe;
}


