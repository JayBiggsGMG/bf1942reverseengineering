/*
 * Program: Battlefield 1942
 * Function: IDirect3DVolumeTexture8_Mac::SetPrivateData
 * Entry: 00022dac
 * Naming: semantic
 */


/* IDirect3DVolumeTexture8_Mac::SetPrivateData(_GUID const&, void const*, unsigned long, unsigned
   long) */

undefined8
IDirect3DVolumeTexture8_Mac::SetPrivateData
          (_GUID *param_1,void *param_2,ulong param_3,ulong param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_30;
  uint local_2c;
  void *local_28;
  ulong local_24;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar2 = operator_new(0xc);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
    }
    *(undefined4 **)(param_1 + 0x14) = puVar2;
  }
  piVar1 = *(int **)(param_1 + 0x14);
  puVar2 = (undefined4 *)*piVar1;
  puVar4 = puVar2 + piVar1[1] * 2;
  do {
    if (puVar2 == puVar4) {
LAB_00022e50:
      local_30 = (uint)local_30._1_3_;
      local_28 = param_2;
      local_24 = param_3;
      std::__vec_deleter<ResourceChildInfo,std::allocator<ResourceChildInfo>>::push_back
                (*(undefined4 *)(param_1 + 0x14),&local_28,local_30);
      return 0;
    }
    iVar3 = _memcmp(param_2,(void *)*puVar2,0x10);
    if (iVar3 == 0) {
      local_2c = local_2c & 0xffffff;
      std::__vec_deleter<ResourceChildInfo,std::allocator<ResourceChildInfo>>::erase
                (piVar1,puVar2,local_2c);
      goto LAB_00022e50;
    }
    puVar2 = puVar2 + 2;
  } while( true );
}


