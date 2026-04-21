/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::loadLexiconMemory
 * Entry: 0021a180
 * Naming: semantic
 */


/* dice::ref2::tool::loadLexiconMemory(std::_FILE*, int, int) */

longlong dice::ref2::tool::loadLexiconMemory(_FILE *param_1,int param_2,int param_3)

{
  long lVar1;
  byte local_20;
  byte bStack_1f;
  byte bStack_1e;
  byte bStack_1d;
  byte local_1c;
  byte bStack_1b;
  byte bStack_1a;
  byte bStack_19;
  
  lVar1 = _ftell((FILE *)param_1);
  _fseek((FILE *)param_1,param_2 * -4,2);
  _fread(&local_20,4,1,(FILE *)param_1);
  _fseek((FILE *)param_1,(param_3 + -1) * 4,1);
  _fread(&local_1c,4,1,(FILE *)param_1);
  _fseek((FILE *)param_1,lVar1,0);
  return ((ulonglong)bStack_1d << 0x18 | (ulonglong)bStack_1e << 0x10 | (ulonglong)bStack_1f << 8 |
         (ulonglong)local_20) +
         ((ulonglong)bStack_19 << 0x18 | (ulonglong)bStack_1a << 0x10 | (ulonglong)bStack_1b << 8 |
         (ulonglong)local_1c);
}


