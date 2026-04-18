// Function: FUN_004b9230
// Address: 004b9230


undefined4 __thiscall FUN_004b9230(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_00582af0();
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
    uVar3 = FUN_00582a00(0,4);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    uVar3 = FUN_005829e0(0x20);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
  }
  bVar2 = FUN_005829e0(8);
  *(byte *)(param_1 + 0x98) = bVar2;
  FUN_00582610(param_1 + 0x18,(uint)bVar2 << 3);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


