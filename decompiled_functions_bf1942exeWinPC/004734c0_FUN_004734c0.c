// Function: FUN_004734c0
// Address: 004734c0


undefined4 FUN_004734c0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  DWORD _Seed;
  
  iVar2 = DAT_00977fbc;
  if (3 < DAT_00977fbc) {
    return 0xffffffff;
  }
  iVar3 = DAT_00977fbc * 0x10;
  iVar1 = DAT_00977fbc * 4;
  DAT_00977fbc = DAT_00977fbc + 1;
  (&DAT_00a92940)[iVar1] = param_1;
  (&DAT_00a92948)[iVar2 * 4] = 0;
  *(undefined4 *)(&DAT_00a9294c + iVar3) = 0;
  *(undefined4 *)(&DAT_00a92944 + iVar3) = 0;
  _Seed = GetTickCount();
  srand(_Seed);
  DAT_0097795f = 0;
  DAT_00977958 = 0x67;
  DAT_00977959 = 0x61;
  DAT_0097795a = 0x6d;
  DAT_0097795b = 0x65;
  DAT_0097795c = 0x73;
  DAT_0097795d = 0x70;
  DAT_0097795e = 0x79;
  return 0;
}


