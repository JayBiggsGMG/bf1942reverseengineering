/*
 * Program: Battlefield 1942
 * Function: FUN_0026cc24
 * Entry: 0026cc24
 * Naming: address-based
 */


void FUN_0026cc24(int param_1,undefined8 param_2)

{
  size_t sVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  char acStack_110 [272];
  
  _sprintf(acStack_110,"\\heartbeat\\%d\\gamename\\%s",(ulonglong)*(uint *)(param_1 + 0xe4),
           param_1 + 8);
  if ((int)param_2 != 0) {
    sVar1 = _strlen(acStack_110);
    _sprintf(acStack_110 + sVar1,"\\statechanged\\%d",param_2);
  }
  sVar1 = _strlen(acStack_110);
  sVar2 = _sendto(*(int *)(param_1 + 4),acStack_110,sVar1,0,(sockaddr *)(param_1 + 0xec),0x10);
  uVar3 = _current_time(sVar2);
  *(undefined4 *)(param_1 + 0xd8) = uVar3;
  return;
}


