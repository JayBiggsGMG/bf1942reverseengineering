/*
 * Program: Battlefield 1942
 * Function: FUN_00271f24
 * Entry: 00271f24
 * Naming: address-based
 */


void * FUN_00271f24(void *param_1,byte *param_2,int param_3,void *param_4,undefined2 *param_5)

{
  byte bVar1;
  void *pvVar2;
  
  pvVar2 = param_1;
  if (4 < param_3) {
    bVar1 = *param_2;
    pvVar2 = _memcpy(param_4,param_2 + 1,4);
    if ((bVar1 & 0x10) == 0) {
      *param_5 = *(undefined2 *)((int)param_1 + 0x498);
    }
    else if (1 < param_3 + -5) {
      pvVar2 = _memcpy(param_5,param_2 + 5,2);
    }
  }
  return pvVar2;
}


