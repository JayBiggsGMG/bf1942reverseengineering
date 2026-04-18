// Function: FUN_00724c20
// Address: 00724c20


void __thiscall FUN_00724c20(int *param_1,int param_2,int param_3,undefined4 param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_c [3];
  
  uVar4 = *param_5;
  iVar1 = FUN_00804af0();
  uVar3 = param_5[1];
  iVar2 = FUN_00804af0();
  uVar5 = 0;
  if (uVar4 != 0) {
    do {
      uVar4 = 0;
      if (uVar3 != 0) {
        do {
          uVar3 = *param_5 * uVar4 + uVar5;
          if ((*(uint *)(param_5[3] + (uVar3 >> 5) * 4) & 1 << ((byte)uVar3 & 0x1f)) != 0) {
            local_c[0] = (param_2 - iVar1) + uVar5;
            local_c[2] = uVar4 + (param_3 - iVar2);
            local_c[1] = 0;
            if (((local_c[0] & ~DAT_00a89928) == 0) && ((local_c[2] & ~DAT_00a89924) == 0)) {
              (**(code **)(*param_1 + 4))(local_c,param_4);
            }
          }
          uVar3 = param_5[1];
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar3);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *param_5);
  }
  return;
}


