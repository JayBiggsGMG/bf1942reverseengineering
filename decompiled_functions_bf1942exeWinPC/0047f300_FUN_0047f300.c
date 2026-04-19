// Function: FUN_0047f300
// Address: 0047f300


undefined4 * __fastcall
FUN_0047f300(char *param_1,char *param_2,char *param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  puVar2 = malloc(0x5b8);
  *puVar2 = 0;
  uVar3 = FUN_00480940(&LAB_00474a90);
  puVar2[1] = uVar3;
  uVar3 = FUN_0047a380(4,&LAB_00474e90,&LAB_00474eb0,&LAB_00474ee0);
  puVar2[0x1b] = param_4;
  puVar2[0x25] = uVar3;
  puVar4 = malloc(param_4 * 0x1c);
  puVar2[2] = puVar4;
  for (uVar5 = (uint)(param_4 * 0x1c) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  iVar6 = 0xc - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)puVar2 + iVar6] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  iVar6 = 0x2c - (int)param_3;
  do {
    cVar1 = *param_3;
    param_3[(int)puVar2 + iVar6] = cVar1;
    param_3 = param_3 + 1;
  } while (cVar1 != '\0');
  iVar6 = 0x4c - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)puVar2 + iVar6] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  puVar2[0x1e] = param_5;
  puVar2[0x1f] = param_7;
  puVar2[0x20] = &DAT_008c3846;
  puVar2[0x26] = 0;
  FUN_00477000();
  return puVar2;
}


