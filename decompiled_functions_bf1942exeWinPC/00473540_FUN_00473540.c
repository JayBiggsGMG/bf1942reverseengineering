// Function: FUN_00473540
// Address: 00473540


int __fastcall FUN_00473540(undefined4 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  undefined4 *local_8;
  int local_4;
  
  local_4 = 0;
  if (0 < DAT_00977fbc) {
    local_8 = &DAT_00a92948;
    do {
      for (piVar2 = (int *)*local_8; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
        pbVar5 = (byte *)(*piVar2 + 4);
        pbVar3 = param_2;
        do {
          bVar1 = *pbVar3;
          bVar6 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_0047359b:
            iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_004735a0;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar6 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_0047359b;
          pbVar3 = pbVar3 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_004735a0:
        if ((iVar4 == 0) && ((param_3 == -1 || (*(int *)(*piVar2 + 0x28) == param_3)))) {
          return *piVar2;
        }
      }
      local_4 = local_4 + 1;
      local_8 = local_8 + 4;
    } while (local_4 < DAT_00977fbc);
  }
  return 0;
}


