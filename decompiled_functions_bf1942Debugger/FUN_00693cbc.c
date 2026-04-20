/*
 * Program: BF1942_r.exe
 * Function: FUN_00693cbc
 * Entry: 00693cbc
 * Naming: address-based
 */


undefined1 FUN_00693cbc(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *in_ECX;
  int *_Dst;
  int iVar3;
  
  uVar1 = FUN_008ff91d();
  (**(code **)(*in_ECX + 0x80))("BF1942.font");
  thunk_FUN_0049d0d0(0xb02c400);
  iVar3 = 0;
  _Dst = in_ECX + 0xea;
  do {
    FUN_006932ec(iVar3);
    memset(_Dst,0,0x3c);
    iVar3 = iVar3 + 1;
    _Dst = _Dst + 0xf;
  } while (iVar3 < 4);
  uVar2 = FUN_00908064();
  FUN_00900bdd(uVar2);
  return uVar1;
}


