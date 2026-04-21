/*
 * Program: Battlefield 1942
 * Function: std::operator+
 * Entry: 007fa528
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, char const*) */

void std::operator+(string *param_1,char *param_2)

{
  size_t sVar2;
  undefined8 uVar1;
  longlong in_r5;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 local_30;
  undefined4 local_2c;
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  sVar2 = _strlen((char *)in_r5);
  if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)(byte)*param_2 & 0x7f;
    uVar4 = (longlong)(int)param_2 + 1;
  }
  else {
    uVar4 = (ulonglong)*(uint *)(param_2 + 8);
    uVar3 = (ulonglong)*(uint *)(param_2 + 4);
  }
  string::reserve(param_1,(int)uVar3 + sVar2);
  uVar1 = string::do_replace(param_1,0,0,uVar4,uVar4 + uVar3,local_2c);
  string::do_replace(uVar1,uVar3,0,in_r5,in_r5 + (int)sVar2,local_30);
  return;
}


