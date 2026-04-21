/*
 * Program: Battlefield 1942
 * Function: FUN_0026f6e8
 * Entry: 0026f6e8
 * Naming: address-based
 */


void FUN_0026f6e8(int param_1,int param_2,undefined8 param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = _strstr((char *)param_3,"\\final\\");
  _SBServerParseKeyVals(param_2,param_3);
  if (pcVar2 != (char *)0x0) {
    bVar1 = *(byte *)(param_2 + 0x14);
    if ((bVar1 & 4) == 0) {
      *(byte *)(param_2 + 0x14) = bVar1 | 2;
    }
    else {
      *(byte *)(param_2 + 0x14) = bVar1 | 1;
    }
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xf3;
    iVar3 = _current_time();
    *(int *)(param_2 + 0x1c) = iVar3 - *(int *)(param_2 + 0x1c);
    FUN_0026f1a4(param_1 + 8,param_2);
    (**(code **)(param_1 + 0x40))(param_1,0,param_2,*(undefined4 *)(param_1 + 0x44));
  }
  return;
}


