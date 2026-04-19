// Function: FUN_00725210
// Address: 00725210


void __thiscall FUN_00725210(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  
  puVar1 = (uint *)FUN_00725170(param_2,&param_2);
  bVar2 = (byte)param_2;
  uVar3 = (1 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + -1 << (bVar2 & 0x1f);
  if ((*puVar1 & uVar3) >> (bVar2 & 0x1f) < param_3) {
    *puVar1 = ~uVar3 & *puVar1 | param_3 << (bVar2 & 0x1f);
  }
  return;
}


