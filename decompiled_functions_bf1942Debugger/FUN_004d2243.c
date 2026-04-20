/*
 * Program: BF1942_r.exe
 * Function: FUN_004d2243
 * Entry: 004d2243
 * Naming: address-based
 */


undefined4 FUN_004d2243(void)

{
  void *_Memory;
  void *_Memory_00;
  void *_Memory_01;
  void *_Memory_02;
  int in_ECX;
  undefined4 uVar1;
  undefined4 local_1c;
  void *local_18;
  void *local_14;
  void *local_10;
  void *local_c;
  
  _Memory = (void *)FUN_004c77ad();
  _Memory_00 = (void *)FUN_004c77ad();
  _Memory_01 = (void *)FUN_004c77ad();
  _Memory_02 = (void *)FUN_004c77ad();
  if ((((_Memory == (void *)0x0) || (_Memory_00 == (void *)0x0)) || (_Memory_01 == (void *)0x0)) ||
     (_Memory_02 == (void *)0x0)) {
    free(_Memory);
    free(_Memory_00);
    free(_Memory_01);
    free(_Memory_02);
    uVar1 = 0;
  }
  else {
    memset(&local_1c,0,0x18);
    uVar1 = 1;
    local_1c = 1;
    local_18 = _Memory;
    local_14 = _Memory_00;
    local_10 = _Memory_01;
    local_c = _Memory_02;
    FUN_004d0f3c();
    *(undefined4 *)(in_ECX + 0xc) = 1;
  }
  return uVar1;
}


