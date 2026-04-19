// Function: FUN_0047f880
// Address: 0047f880


/* WARNING: Removing unreachable block (ram,0x0047f8ee) */

ulong * __fastcall FUN_0047f880(int param_1,char *param_2,undefined2 param_3,undefined2 param_4)

{
  ulong *puVar1;
  ulong uVar2;
  
  puVar1 = (ulong *)FUN_00474ef0(1,*(undefined4 *)(param_1 + 0x94));
  uVar2 = inet_addr(param_2);
  *puVar1 = uVar2;
  *(undefined2 *)(puVar1 + 1) = param_3;
  *(undefined2 *)((int)puVar1 + 6) = param_4;
  FUN_00474b40();
  FUN_00480d10();
  if (DAT_0097a0b0 == 0) {
    DAT_0097a0b0 = 1;
  }
  return puVar1;
}


