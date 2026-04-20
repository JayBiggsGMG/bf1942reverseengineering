/*
 * Program: BF1942_r.exe
 * Function: FUN_004cee45
 * Entry: 004cee45
 * Naming: address-based
 */


undefined4 FUN_004cee45(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  DWORD _Seed;
  undefined4 in_ECX;
  
  iVar2 = DAT_00c24bfc;
  if (3 < DAT_00c24bfc) {
    return 0xffffffff;
  }
  iVar3 = DAT_00c24bfc * 0x10;
  iVar1 = DAT_00c24bfc * 4;
  DAT_00c24bfc = DAT_00c24bfc + 1;
  (&DAT_00d3dc48)[iVar2 * 4] = 0;
  *(undefined4 *)(&DAT_00d3dc4c + iVar3) = 0;
  *(undefined4 *)(&DAT_00d3dc44 + iVar3) = 0;
  (&DAT_00d3dc40)[iVar1] = in_ECX;
  _Seed = GetTickCount();
  srand(_Seed);
  DAT_00c2459f = 0;
  DAT_00c24598 = 0x67;
  DAT_00c24599 = 0x61;
  DAT_00c2459a = 0x6d;
  DAT_00c2459b = 0x65;
  DAT_00c2459c = 0x73;
  DAT_00c2459d = 0x70;
  DAT_00c2459e = 0x79;
  return 0;
}


