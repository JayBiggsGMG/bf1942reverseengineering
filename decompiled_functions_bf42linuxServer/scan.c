// Original: scan_tree
// Cleaned: scan
// Address: 0x08101270


undefined8 scan_tree(int param_1,int param_2,uint param_3)

{
  short *psVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar6 = 7;
  iVar4 = 0;
  local_14 = 0xffffffff;
  uVar2 = (uint)*(ushort *)(param_2 + 2);
  local_18 = 4;
  if (uVar2 == 0) {
    iVar6 = 0x8a;
    local_18 = 3;
  }
  *(undefined2 *)(param_2 + 6 + param_3 * 4) = 0xffff;
  iVar5 = 0;
  if (param_3 < 0x80000000) {
    do {
      iVar4 = iVar4 + 1;
      uVar3 = (uint)*(ushort *)(param_2 + 6 + iVar5 * 4);
      if ((iVar6 <= iVar4) || (uVar2 != uVar3)) {
        if (iVar4 < local_18) {
          psVar1 = (short *)(param_1 + 0xa74 + uVar2 * 4);
          *psVar1 = *psVar1 + (short)iVar4;
        }
        else if (uVar2 == 0) {
          if (iVar4 < 0xb) {
            *(short *)(param_1 + 0xab8) = *(short *)(param_1 + 0xab8) + 1;
          }
          else {
            *(short *)(param_1 + 0xabc) = *(short *)(param_1 + 0xabc) + 1;
          }
        }
        else {
          if (uVar2 != local_14) {
            psVar1 = (short *)(param_1 + 0xa74 + uVar2 * 4);
            *psVar1 = *psVar1 + 1;
          }
          *(short *)(param_1 + 0xab4) = *(short *)(param_1 + 0xab4) + 1;
        }
        iVar4 = 0;
        iVar6 = 0x8a;
        local_14 = uVar2;
        if (uVar3 != 0) {
          if (uVar2 != uVar3) {
            iVar6 = 7;
            local_18 = 4;
            goto LAB_08101306;
          }
          iVar6 = 6;
        }
        local_18 = 3;
      }
LAB_08101306:
      iVar5 = iVar5 + 1;
      uVar2 = uVar3;
    } while (iVar5 <= (int)param_3);
  }
  return CONCAT44(local_14,local_18);
}

