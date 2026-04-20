/*
 * Program: Battlefield 1942
 * Function: _SendMessageA
 * Entry: 0002a6ac
 * Naming: semantic
 */


undefined8 _SendMessageA(int param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if ((param_1 == 0) ||
     (pcVar1 = *(code **)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) + -4),
     pcVar1 == (code *)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}


