/*
 * Program: Battlefield 1942
 * Function: FSMakeFSRef
 * Entry: 00009650
 * Naming: semantic
 */


/* FSMakeFSRef(short, long, unsigned char const*, FSRef*) */

undefined8 FSMakeFSRef(short param_1,long param_2,uchar *param_3,FSRef *param_4)

{
  undefined8 uVar1;
  undefined1 auStack_50 [18];
  uchar *local_3e;
  short local_3a;
  long local_20;
  FSRef *local_14;
  
  if (param_4 == (FSRef *)0x0) {
    uVar1 = 0xffffffffffffffce;
  }
  else {
    local_3e = param_3;
    local_3a = param_1;
    local_20 = param_2;
    local_14 = param_4;
    uVar1 = _PBMakeFSRefSync(auStack_50);
  }
  return uVar1;
}


