/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::CircularFillNClearData
 * Entry: 0021ee04
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::CircularFillNClearData(unsigned char*, int, unsigned char*, int,
   unsigned char const*, int, int) */

void * dice::mills::pc::BufferData::CircularFillNClearData
                 (uchar *param_1,int param_2,uchar *param_3,int param_4,uchar *param_5,int param_6,
                 int param_7)

{
  void *pvVar1;
  size_t sVar2;
  
  sVar2 = param_2 + param_4;
  if (param_6 - param_7 < param_2 + param_4) {
    sVar2 = param_6 - param_7;
  }
  if (param_2 < (int)sVar2) {
    _memcpy(param_1,param_5 + param_7,param_2);
    sVar2 = sVar2 - param_2;
    pvVar1 = _memcpy(param_3,param_5 + param_7 + param_2,sVar2);
    if (sVar2 != param_4) {
      pvVar1 = _memset(param_3 + sVar2,0,param_4 - sVar2);
    }
  }
  else {
    _memcpy(param_1,param_5 + param_7,sVar2);
    _memset(param_1 + sVar2,0,param_2 - sVar2);
    pvVar1 = _memset(param_3,0,param_4);
  }
  return pvVar1;
}


