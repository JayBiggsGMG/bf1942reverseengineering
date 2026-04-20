/*
 * Program: BF1942_r.exe
 * Function: FUN_00837932
 * Entry: 00837932
 * Naming: address-based
 */


void FUN_00837932(char param_1,char param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  
  iVar3 = FUN_007f13a4(in_ECX[0x29]);
  if ((iVar3 == 0) || (bVar1 = true, (*(uint *)(iVar3 + 4) >> 0x16 & 1) == 0)) {
    bVar1 = false;
  }
  if (param_1 != '\0') {
    thunk_FUN_00422159(0,0);
    thunk_FUN_00422159(1,0);
    thunk_FUN_00422159(2,0);
    if ((*(uint *)(iVar3 + 4) >> 4 & 1) == 0) {
      thunk_FUN_00422159(3,0);
    }
  }
  if (param_2 != '\0') {
    thunk_FUN_00422159(4,0);
    thunk_FUN_00422159(5,0);
  }
  if (param_3 != '\0') {
    thunk_FUN_00422159(8,0);
    thunk_FUN_00422159(0x17,0);
    thunk_FUN_00422159(0xe,0);
    thunk_FUN_00422159(0xf,0);
    thunk_FUN_00422159(0x10,0);
    thunk_FUN_00422159(0x11,0);
    thunk_FUN_00422159(0x12,0);
    thunk_FUN_00422159(0x13,0);
    cVar2 = (**(code **)(*in_ECX + 0xb8))();
    if ((cVar2 != '\0') || (!bVar1)) {
      thunk_FUN_00422159(0x1d,0);
      thunk_FUN_00422159(0x1c,0);
    }
    thunk_FUN_00422159(10,0);
    thunk_FUN_00422159(0x18,0);
  }
  return;
}


