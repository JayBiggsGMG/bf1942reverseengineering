// Function: FUN_00474ab0
// Address: 00474ab0


undefined4 FUN_00474ab0(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  char *local_8 [2];
  
  local_8[0] = "queryid";
  local_8[1] = "final";
  uVar5 = 0;
  do {
    pbVar4 = (byte *)local_8[uVar5];
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_00474afe:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00474b03;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_00474afe;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00474b03:
    if (iVar3 == 0) {
      return 0;
    }
    uVar5 = uVar5 + 1;
    if (1 < uVar5) {
      return 1;
    }
  } while( true );
}


