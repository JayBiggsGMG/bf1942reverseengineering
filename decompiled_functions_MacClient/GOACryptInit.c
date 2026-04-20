/*
 * Program: Battlefield 1942
 * Function: _GOACryptInit
 * Entry: 0026ee30
 * Naming: semantic
 */


void _GOACryptInit(int param_1,undefined8 param_2,char param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar7;
  longlong lVar8;
  byte local_30 [4];
  undefined4 local_2c [11];
  char cVar6;
  
  if (param_3 == '\0') {
    _GOAHashInit();
  }
  else {
    lVar8 = 0x10;
    iVar4 = 0;
    do {
      cVar6 = (char)iVar4;
      *(char *)(param_1 + iVar4) = cVar6;
      iVar3 = param_1 + iVar4;
      *(char *)(iVar3 + 1) = cVar6 + '\x01';
      *(char *)(iVar3 + 2) = cVar6 + '\x02';
      *(char *)(iVar3 + 3) = cVar6 + '\x03';
      *(char *)(iVar3 + 4) = cVar6 + '\x04';
      *(char *)(iVar3 + 5) = cVar6 + '\x05';
      *(char *)(iVar3 + 6) = cVar6 + '\x06';
      iVar5 = iVar4 + 8;
      *(char *)(iVar3 + 7) = cVar6 + '\a';
      iVar3 = param_1 + iVar5;
      *(char *)(param_1 + iVar5) = (char)iVar5;
      *(char *)(iVar3 + 1) = cVar6 + '\t';
      *(char *)(iVar3 + 2) = cVar6 + '\n';
      *(char *)(iVar3 + 3) = cVar6 + '\v';
      iVar4 = iVar4 + 0x10;
      *(char *)(iVar3 + 4) = cVar6 + '\f';
      *(char *)(iVar3 + 5) = cVar6 + '\r';
      *(char *)(iVar3 + 6) = cVar6 + '\x0e';
      *(char *)(iVar3 + 7) = cVar6 + '\x0f';
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    local_2c[0] = 0;
    puVar7 = (undefined1 *)(param_1 + 0xff);
    local_30[0] = 0;
    lVar8 = 0xff;
    do {
      uVar2 = FUN_0026ecc4(param_1,lVar8,param_2,param_3,local_30,local_2c);
      uVar1 = *puVar7;
      lVar8 = lVar8 + -1;
      *puVar7 = *(undefined1 *)(param_1 + (uVar2 & 0xff));
      puVar7 = puVar7 + -1;
      *(undefined1 *)(param_1 + (uVar2 & 0xff)) = uVar1;
    } while (-1 < lVar8);
    *(undefined1 *)(param_1 + 0x100) = *(undefined1 *)(param_1 + 1);
    *(undefined1 *)(param_1 + 0x101) = *(undefined1 *)(param_1 + 3);
    *(undefined1 *)(param_1 + 0x102) = *(undefined1 *)(param_1 + 5);
    *(undefined1 *)(param_1 + 0x103) = *(undefined1 *)(param_1 + 7);
    *(undefined1 *)(param_1 + 0x104) = *(undefined1 *)(param_1 + (uint)local_30[0]);
  }
  return;
}


