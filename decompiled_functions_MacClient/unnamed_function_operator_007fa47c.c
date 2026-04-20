/*
 * Program: Battlefield 1942
 * Function: std::operator+
 * Entry: 007fa47c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(char const*, std::string const&) */

void std::operator+(char *param_1,string *param_2)

{
  size_t sVar2;
  undefined8 uVar1;
  longlong in_r5;
  byte *pbVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 local_30;
  undefined4 local_2c;
  
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  sVar2 = _strlen((char *)param_2);
  pbVar3 = (byte *)in_r5;
  if (((ulonglong)*pbVar3 << 0x20) >> 0x27 == 0) {
    uVar4 = (ulonglong)*pbVar3 & 0x7f;
    uVar5 = in_r5 + 1;
  }
  else {
    uVar5 = (ulonglong)*(uint *)(pbVar3 + 8);
    uVar4 = (ulonglong)*(uint *)(pbVar3 + 4);
  }
  string::reserve((string *)param_1,sVar2 + (int)uVar4);
  uVar1 = string::do_replace(param_1,0,0,(longlong)(int)param_2,
                             (longlong)(int)param_2 + (longlong)(int)sVar2,local_2c);
  string::do_replace(uVar1,(longlong)(int)sVar2,0,uVar5,uVar5 + uVar4,local_30);
  return;
}


