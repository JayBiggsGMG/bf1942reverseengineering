/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::CircularFillNLoopData
 * Entry: 0021ec74
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::CircularFillNLoopData(unsigned char*, int, unsigned char*, int,
   unsigned char const*, int, int) */

void * dice::mills::pc::BufferData::CircularFillNLoopData
                 (uchar *param_1,int param_2,uchar *param_3,int param_4,uchar *param_5,int param_6,
                 int param_7)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  size_t sVar6;
  size_t sVar7;
  
  sVar4 = param_2 + param_4;
  sVar7 = sVar4;
  if (param_6 - param_7 < (int)sVar4) {
    sVar7 = param_6 - param_7;
  }
  iVar3 = (int)(sVar4 - sVar7) / param_6;
  sVar4 = (sVar4 - sVar7) - iVar3 * param_6;
  sVar5 = 0;
  if (param_2 < (int)sVar7) {
    _memcpy(param_1,param_5 + param_7,param_2);
    sVar5 = sVar7 - param_2;
    pvVar2 = _memcpy(param_3,param_5 + param_7 + param_2,sVar5);
    sVar7 = param_2;
  }
  else {
    pvVar2 = _memcpy(param_1,param_5 + param_7,sVar7);
  }
  while( true ) {
    sVar6 = 0;
    bVar1 = iVar3 == 0;
    iVar3 = iVar3 + -1;
    if (bVar1) break;
    if (sVar7 == param_2) {
      pvVar2 = _memcpy(param_3 + sVar5,param_5,param_6);
      sVar5 = sVar5 + param_6;
    }
    else {
      sVar6 = param_2 - sVar7;
      if ((int)sVar6 < param_6) {
        _memcpy(param_1 + sVar7,param_5,sVar6);
        pvVar2 = _memcpy(param_3,param_5 + sVar6,param_6 - sVar6);
        sVar5 = sVar5 + (param_6 - sVar6);
        sVar7 = sVar7 + sVar6;
      }
      else {
        pvVar2 = _memcpy(param_1 + sVar7,param_5,param_6);
        sVar7 = sVar7 + param_6;
      }
    }
  }
  while( true ) {
    if (sVar4 == 0) {
      return pvVar2;
    }
    if (sVar7 == param_2) break;
    sVar6 = param_2 - sVar7;
    pvVar2 = _memcpy(param_1 + sVar7,param_5,sVar6);
    sVar4 = sVar4 - sVar6;
    sVar7 = param_2;
  }
  pvVar2 = _memcpy(param_3 + sVar5,param_5 + sVar6,sVar4);
  return pvVar2;
}


