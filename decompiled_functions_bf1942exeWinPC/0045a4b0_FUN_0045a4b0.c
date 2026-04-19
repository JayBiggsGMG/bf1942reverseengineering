// Function: FUN_0045a4b0
// Address: 0045a4b0


int * __fastcall FUN_0045a4b0(int *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  FUN_0045a450();
  puVar2 = *(undefined4 **)(DAT_00973578 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*puVar2;
  }
  do {
    if (puVar3 == puVar2) {
      *param_1 = (int)puVar2;
      return param_1;
    }
    pbVar4 = param_2;
    if ((uint)puVar3[9] < 0x10) {
      pbVar6 = (byte *)(puVar3 + 4);
    }
    else {
      pbVar6 = (byte *)puVar3[4];
    }
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_0045a514:
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_0045a519;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_0045a514;
      pbVar6 = pbVar6 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_0045a519:
    if (iVar5 == 0) {
      *param_1 = (int)puVar3;
      return param_1;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}


