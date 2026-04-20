/*
 * Program: Battlefield 1942
 * Function: FSMakePath
 * Entry: 00009694
 * Naming: semantic
 */


/* FSMakePath(short, long, unsigned char const*, unsigned char*, unsigned long) */

short FSMakePath(short param_1,long param_2,uchar *param_3,uchar *param_4,ulong param_5)

{
  short sVar1;
  FSRef aFStack_60 [96];
  
  if (param_4 == (uchar *)0x0) {
    sVar1 = -0x32;
  }
  else {
    sVar1 = FSMakeFSRef(param_1,param_2,param_3,aFStack_60);
    if ((sVar1 == 0) && (sVar1 = _FSRefMakePath(aFStack_60,param_4,param_5), sVar1 == 0)) {
      ConvertEncodedCString((char *)param_4,(char *)param_4,param_5,0x8000100,0);
    }
  }
  return sVar1;
}


