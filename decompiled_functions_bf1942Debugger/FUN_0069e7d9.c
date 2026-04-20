/*
 * Program: BF1942_r.exe
 * Function: FUN_0069e7d9
 * Entry: 0069e7d9
 * Naming: address-based
 */


void FUN_0069e7d9(void)

{
  undefined4 *puVar1;
  void *in_ECX;
  int iVar2;
  
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  *(undefined1 *)((int)in_ECX + 0x362) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x361) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x360) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x363) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x38a) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x389) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x388) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x38b) = 0xff;
  _vector_constructor_iterator_((void *)((int)in_ECX + 0x3dc),0x5c,8,thunk_FUN_004a1fa4);
  *(undefined1 *)((int)in_ECX + 0x6e2) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x6e1) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x6e0) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x6e3) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x702) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x701) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x700) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x703) = 0xff;
  _vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x814),0x40,4,(_func_void_ptr_void_ptr *)&LAB_00405f3d);
  memset(in_ECX,0,0x80);
  *(undefined4 *)((int)in_ECX + 0x280) = 0;
  *(undefined4 *)((int)in_ECX + 0x914) = 0;
  *(undefined4 *)((int)in_ECX + 0x918) = 0;
  puVar1 = (undefined4 *)((int)in_ECX + 0x714);
  iVar2 = 4;
  do {
    puVar1[-4] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


