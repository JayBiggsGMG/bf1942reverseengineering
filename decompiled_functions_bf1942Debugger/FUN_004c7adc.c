/*
 * Program: BF1942_r.exe
 * Function: FUN_004c7adc
 * Entry: 004c7adc
 * Naming: address-based
 */


int * FUN_004c7adc(int param_1,int param_2)

{
  char *_Str1;
  int in_EAX;
  int iVar1;
  DWORD DVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_8;
  
  piVar3 = *(int **)(in_EAX + 0x388);
  do {
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    local_8 = 0;
    if (0 < param_1) {
      puVar4 = (undefined4 *)(param_2 + 8);
      do {
        if (*piVar3 == puVar4[-2]) {
          _Str1 = (char *)*puVar4;
          if ((char *)puVar4[-1] == (char *)0x0) {
            iVar1 = piVar3[2];
          }
          else {
            if ((char *)piVar3[2] == (char *)0x0) goto LAB_004c7b45;
            iVar1 = _stricmp((char *)puVar4[-1],(char *)piVar3[2]);
          }
          if (iVar1 == 0) {
            if (_Str1 == (char *)0x0) {
              iVar1 = piVar3[3];
            }
            else {
              if ((char *)piVar3[3] == (char *)0x0) goto LAB_004c7b45;
              iVar1 = _stricmp(_Str1,(char *)piVar3[3]);
            }
            if (iVar1 == 0) {
              DVar2 = GetTickCount();
              piVar3[1] = DVar2 + 30000;
              return piVar3;
            }
          }
        }
LAB_004c7b45:
        local_8 = local_8 + 1;
        puVar4 = puVar4 + 3;
      } while (local_8 < param_1);
    }
    piVar3 = (int *)piVar3[9];
  } while( true );
}


