/*
 * Program: BF1942_r.exe
 * Function: FUN_00728617
 * Entry: 00728617
 * Naming: address-based
 */


undefined4 FUN_00728617(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *_Dst;
  int iVar2;
  int in_ECX;
  undefined4 local_28;
  undefined4 local_24;
  
  puVar1 = (undefined4 *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 0x6c) = param_1;
  *(undefined4 *)(in_ECX + 0x70) = param_2;
  iVar2 = DirectSoundCreate8(&DAT_00bc5c7c,puVar1,0);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*(int *)*puVar1 + 0x18))((int *)*puVar1,*(undefined4 *)(in_ECX + 0x6c),3);
    if (-1 < iVar2) {
      _Dst = (undefined4 *)(in_ECX + 0xc);
      memset(_Dst,0,0x60);
      *_Dst = 0x60;
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x10))((int *)*puVar1,_Dst);
      if (-1 < iVar2) {
        memset(&local_28,0,0x24);
        local_28 = 0x24;
        local_24 = 0x11;
        iVar2 = (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1,&local_28,in_ECX + 8,0);
        if (-1 < iVar2) {
          return 1;
        }
      }
      (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
      *puVar1 = 0;
      return 0;
    }
    (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
    *puVar1 = 0;
  }
  return 0;
}


