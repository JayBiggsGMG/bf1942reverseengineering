// Function: FUN_0047a5c0
// Address: 0047a5c0


int * FUN_0047a5c0(int param_1,int param_2)

{
  int *piVar1;
  char *_Str1;
  int in_EAX;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar1 = *(int **)(in_EAX + 0x388);
  do {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar4 = 0;
    if (0 < param_1) {
      puVar5 = (undefined4 *)(param_2 + 8);
      do {
        if (*piVar1 == puVar5[-2]) {
          _Str1 = (char *)*puVar5;
          if ((char *)puVar5[-1] == (char *)0x0) {
            iVar2 = piVar1[2];
          }
          else {
            if ((char *)piVar1[2] == (char *)0x0) goto LAB_0047a62f;
            iVar2 = _stricmp((char *)puVar5[-1],(char *)piVar1[2]);
          }
          if (iVar2 == 0) {
            if (_Str1 == (char *)0x0) {
              iVar2 = piVar1[3];
            }
            else {
              if ((char *)piVar1[3] == (char *)0x0) goto LAB_0047a62f;
              iVar2 = _stricmp(_Str1,(char *)piVar1[3]);
            }
            if (iVar2 == 0) {
              DVar3 = GetTickCount();
              piVar1[1] = DVar3 + 30000;
              return piVar1;
            }
          }
        }
LAB_0047a62f:
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 3;
      } while (iVar4 < param_1);
    }
    piVar1 = (int *)piVar1[9];
  } while( true );
}


