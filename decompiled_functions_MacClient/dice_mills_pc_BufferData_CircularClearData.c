/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::CircularClearData
 * Entry: 0021eed4
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::CircularClearData(unsigned char*, int, unsigned char*, int) */

void * dice::mills::pc::BufferData::CircularClearData
                 (uchar *param_1,int param_2,uchar *param_3,int param_4)

{
  void *pvVar1;
  
  _memset(param_1,0,param_2);
  pvVar1 = _memset(param_3,0,param_4);
  return pvVar1;
}


