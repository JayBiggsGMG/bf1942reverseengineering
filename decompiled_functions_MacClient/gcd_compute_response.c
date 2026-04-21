/*
 * Program: Battlefield 1942
 * Function: _gcd_compute_response
 * Entry: 0026b6b0
 * Naming: semantic
 */


char * _gcd_compute_response(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  ulonglong uVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  char acStack_230 [16];
  char acStack_220 [544];
  
  sVar2 = _strlen((char *)param_1);
  sVar3 = _strlen((char *)param_2);
  if (sVar3 + sVar2 * 2 + 8 < 0x200) {
    uVar5 = _time((time_t *)0x0);
    _srand(uVar5 ^ 0x33333333);
    uVar5 = _rand();
    uVar6 = _rand();
    uVar1 = ((ulonglong)uVar6 & 0xffff) << 0x10;
    uVar7 = uVar1 | (longlong)(int)uVar5;
    _sprintf(acStack_230,"%.8x",uVar7);
    _sprintf(acStack_220,"%s%d%s",param_1,
             uVar7 + (longlong)(int)((uVar1 | uVar5) / 0xffff) * -0xffff,param_2);
    sVar2 = _strlen((char *)param_1);
    _MD5Digest(param_1,sVar2,param_3);
    _strcpy((char *)param_3 + 0x20,acStack_230);
    sVar2 = _strlen(acStack_220);
    pcVar4 = (char *)_MD5Digest(acStack_220,sVar2,param_3 + 0x28);
  }
  else {
    pcVar4 = _strcpy((char *)param_3,"CD Key or challenge too long");
  }
  return pcVar4;
}


