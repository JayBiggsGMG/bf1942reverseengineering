/*
 * Program: Battlefield 1942
 * Function: _MD5Digest
 * Entry: 0026e634
 * Naming: semantic
 */


void _MD5Digest(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [112];
  
  _MD5Init(auStack_70);
  _MD5Update(auStack_70,param_1,param_2);
  _MD5Final(auStack_80,auStack_70);
  _MD5Print(auStack_80,param_3);
  return;
}


