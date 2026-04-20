/*
 * Program: Battlefield 1942
 * Function: FUN_0079df88
 * Entry: 0079df88
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0079df88(void)

{
  undefined8 uVar1;
  void *pvVar3;
  ulonglong uVar2;
  int iVar4;
  
  pvVar3 = _pthread_getspecific(DAT_00aaa3d8);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = _malloc(0x5fc);
    if (pvVar3 == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      *(undefined4 *)((int)pvVar3 + 4) = 0;
      *(undefined4 *)((int)pvVar3 + 8) = 1;
      *(char **)((int)pvVar3 + 0xc) = "";
      *(char **)((int)pvVar3 + 0x10) = "";
      *(char **)((int)pvVar3 + 0x178) = "C";
      *(undefined4 *)((int)pvVar3 + 0x38) = 0;
      *(undefined4 *)((int)pvVar3 + 0x3c) = 0;
      *(undefined4 *)((int)pvVar3 + 0x40) = 0;
      *(undefined4 *)((int)pvVar3 + 0x44) = 1;
      *(undefined4 *)((int)pvVar3 + 0x48) = 0;
      *(undefined4 *)((int)pvVar3 + 0x4c) = 0;
      *(undefined4 *)((int)pvVar3 + 0x50) = 1;
      *(undefined4 *)((int)pvVar3 + 0x54) = 0;
      *(undefined4 *)((int)pvVar3 + 0x58) = 0xffffffff;
      *(undefined4 *)((int)pvVar3 + 0x14) = 0;
      *(undefined4 *)((int)pvVar3 + 0x18) = 0;
      *(undefined4 *)((int)pvVar3 + 0x1c) = 0;
      *(undefined4 *)((int)pvVar3 + 0x20) = 1;
      *(undefined4 *)((int)pvVar3 + 0x24) = 0;
      *(undefined4 *)((int)pvVar3 + 0x28) = 0;
      *(undefined4 *)((int)pvVar3 + 0x2c) = 1;
      *(undefined4 *)((int)pvVar3 + 0x30) = 0;
      *(undefined4 *)((int)pvVar3 + 0x34) = 0xffffffff;
      *(undefined4 *)((int)pvVar3 + 0x17c) = 0;
      _strcpy((char *)((int)pvVar3 + 0x180),&DAT_009509a4);
      *(undefined **)((int)pvVar3 + 0x1b0) = PTR___loc_coll_C_009509d4;
      *(undefined **)((int)pvVar3 + 0x1b4) = PTR___loc_ctyp_C_009509d8;
      *(undefined **)((int)pvVar3 + 0x1b8) = PTR___loc_mon_C_009509dc;
      *(undefined **)((int)pvVar3 + 0x1bc) = PTR___loc_num_C_009509e0;
      *(undefined **)((int)pvVar3 + 0x1c0) = PTR___loc_tim_C_009509e4;
      _memcpy((void *)((int)pvVar3 + 0x17c),&__current_locale,0x48);
      uVar1 = _PTR_s__00950848;
      *(undefined8 *)((int)pvVar3 + 0x1c4) = ____lconv;
      *(undefined8 *)((int)pvVar3 + 0x1cc) = uVar1;
      uVar1 = _PTR_s__00950858;
      *(undefined8 *)((int)pvVar3 + 0x1d4) = _PTR_s__00950850;
      *(undefined8 *)((int)pvVar3 + 0x1dc) = uVar1;
      uVar1 = DAT_00950868;
      *(undefined8 *)((int)pvVar3 + 0x1e4) = _PTR_s__00950860;
      *(undefined8 *)((int)pvVar3 + 0x1ec) = uVar1;
      *(undefined8 *)((int)pvVar3 + 500) = DAT_00950870;
      iVar4 = _pthread_setspecific(DAT_00aaa3d8,pvVar3);
      uVar2 = (ulonglong)(LZCOUNT(iVar4) << 0x20) >> 0x25;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


