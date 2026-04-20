/*
 * Program: BF1942_r.exe
 * Function: FUN_004d22eb
 * Entry: 004d22eb
 * Naming: address-based
 */


undefined4 FUN_004d22eb(undefined4 param_1,undefined4 param_2)

{
  void *_Memory;
  void *_Memory_00;
  void *_Memory_01;
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_1c;
  void *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  void *local_8;
  
  _Memory = (void *)FUN_004c77ad();
  _Memory_00 = (void *)FUN_004c77ad();
  _Memory_01 = (void *)FUN_004c77ad();
  if (((_Memory == (void *)0x0) || (_Memory_00 == (void *)0x0)) || (_Memory_01 == (void *)0x0)) {
    free(_Memory);
    free(_Memory_00);
    free(_Memory_01);
    uVar1 = 0;
  }
  else {
    memset(&local_1c,0,0x18);
    local_14 = param_1;
    local_10 = param_2;
    local_1c = 2;
    local_18 = _Memory;
    local_c = _Memory_00;
    local_8 = _Memory_01;
    FUN_004d0f3c();
    uVar1 = 1;
    *(undefined4 *)(in_ECX + 0xc) = 1;
  }
  return uVar1;
}


