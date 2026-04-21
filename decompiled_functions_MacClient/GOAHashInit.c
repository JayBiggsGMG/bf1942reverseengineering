/*
 * Program: Battlefield 1942
 * Function: _GOAHashInit
 * Entry: 0026ed60
 * Naming: semantic
 */


void _GOAHashInit(int param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  
  *(undefined1 *)(param_1 + 0x100) = 1;
  *(undefined1 *)(param_1 + 0x101) = 3;
  lVar8 = 0x10;
  *(undefined1 *)(param_1 + 0x102) = 5;
  *(undefined1 *)(param_1 + 0x103) = 7;
  iVar7 = 0;
  cVar6 = -1;
  *(undefined1 *)(param_1 + 0x104) = 0xb;
  do {
    *(char *)(param_1 + iVar7) = cVar6;
    iVar5 = param_1 + iVar7;
    *(char *)(iVar5 + 1) = cVar6 + -1;
    *(char *)(iVar5 + 2) = cVar6 + -2;
    *(char *)(iVar5 + 3) = cVar6 + -3;
    *(char *)(iVar5 + 4) = cVar6 + -4;
    *(char *)(iVar5 + 5) = cVar6 + -5;
    *(char *)(iVar5 + 6) = cVar6 + -6;
    *(char *)(iVar5 + 7) = cVar6 + -7;
    iVar5 = param_1 + iVar7 + 8;
    *(char *)(param_1 + iVar7 + 8) = cVar6 + -8;
    cVar4 = cVar6 + -0xc;
    iVar7 = iVar7 + 0x10;
    *(char *)(iVar5 + 1) = cVar6 + -9;
    cVar3 = cVar6 + -0xd;
    *(char *)(iVar5 + 2) = cVar6 + -10;
    cVar2 = cVar6 + -0xe;
    *(char *)(iVar5 + 3) = cVar6 + -0xb;
    cVar1 = cVar6 + -0xf;
    cVar6 = cVar6 + -0x10;
    *(char *)(iVar5 + 4) = cVar4;
    *(char *)(iVar5 + 5) = cVar3;
    *(char *)(iVar5 + 6) = cVar2;
    *(char *)(iVar5 + 7) = cVar1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  return;
}


