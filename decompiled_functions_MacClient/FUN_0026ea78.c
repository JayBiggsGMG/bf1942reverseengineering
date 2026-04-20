/*
 * Program: Battlefield 1942
 * Function: FUN_0026ea78
 * Entry: 0026ea78
 * Naming: address-based
 */


undefined8 FUN_0026ea78(void *param_1,int param_2,int param_3,uint *param_4)

{
  undefined8 uVar1;
  int iVar2;
  
  if (param_2 < 7) {
    uVar1 = 1;
  }
  else {
    iVar2 = _memcmp((void *)(param_3 + 4),&DAT_009bb780,4);
    if (iVar2 == 0) {
      if (*(short *)(param_3 + 2) == DAT_009bb77e) {
        iVar2 = _memcmp(param_1,s__007c046c,3);
        if (iVar2 == 0) {
          uVar1 = 0;
          *param_4 = (int)*(char *)((int)param_1 + 3) << 0x18 |
                     (uint)*(byte *)((int)param_1 + 4) << 0x10 |
                     (uint)*(byte *)((int)param_1 + 5) << 8 | (uint)*(byte *)((int)param_1 + 6);
        }
        else {
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


