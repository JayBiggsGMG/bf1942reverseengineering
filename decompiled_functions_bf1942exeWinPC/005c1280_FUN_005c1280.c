// Function: FUN_005c1280
// Address: 005c1280


undefined4 __fastcall
FUN_005c1280(undefined4 param_1,uint *param_2,undefined2 param_3,ushort param_4)

{
  char cVar1;
  uint unaff_ESI;
  uint uVar2;
  uint uVar3;
  
  FUN_00583840();
  cVar1 = FUN_00583a20(param_1,2,0,0);
  if (cVar1 != '\0') {
    if (DAT_009abfa0 == 0) {
      FUN_005c1220();
    }
    uVar3 = (uint)param_4;
    if (param_4 == 0) {
      uVar3 = FUN_005838c0();
    }
    FUN_005838b0(0,param_3);
    uVar2 = 0xffffffff;
    cVar1 = FUN_00583940(&stack0xfffffff3);
    while ((cVar1 != '\0' && (0 < (int)uVar3))) {
      uVar2 = uVar2 << 8 ^ *(uint *)(DAT_009abfa0 + ((uVar2 ^ unaff_ESI) >> 0x18) * 4);
      cVar1 = FUN_00583940(&stack0xfffffff3);
      uVar3 = uVar3 - 1;
    }
    *param_2 = ~uVar2;
    FUN_00583870();
    FUN_00583850();
    return 1;
  }
  FUN_00583850();
  return 0;
}


