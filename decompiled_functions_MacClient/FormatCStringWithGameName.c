/*
 * Program: Battlefield 1942
 * Function: FormatCStringWithGameName
 * Entry: 0000b0a8
 * Naming: semantic
 */


/* FormatCStringWithGameName(char*) */

char * FormatCStringWithGameName(char *param_1)

{
  char *pcVar1;
  size_t sVar2;
  short sVar4;
  short sVar5;
  char *pcVar3;
  longlong lVar6;
  longlong lVar7;
  
  while( true ) {
    pcVar3 = _strstr(param_1,"<<<kGameName>>>");
    if ((longlong)(int)pcVar3 == 0) break;
    pcVar1 = operator_new__(0x400);
    sVar2 = _strlen("<<<kGameName>>>");
    *pcVar3 = '\0';
    lVar6 = (longlong)(int)pcVar3 + (longlong)(int)sVar2;
    sVar2 = _strlen(param_1);
    sVar4 = (short)sVar2;
    sVar2 = _strlen(ASL::mGameName);
    sVar5 = (short)sVar2;
    sVar2 = _strlen((char *)lVar6);
    _BlockMoveData(param_1,(longlong)(int)pcVar1,(longlong)sVar4);
    lVar7 = (longlong)(int)pcVar1 + (longlong)sVar4;
    _BlockMoveData(ASL::mGameName,lVar7,(longlong)sVar5);
    _BlockMoveData(lVar6,lVar7 + sVar5,(short)sVar2);
    pcVar1[(int)sVar5 + (int)sVar4 + (int)(short)sVar2] = '\0';
    _strcpy(param_1,pcVar1);
    operator_delete__(pcVar1);
  }
  return param_1;
}


