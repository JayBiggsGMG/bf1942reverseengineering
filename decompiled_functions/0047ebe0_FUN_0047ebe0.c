// Function: FUN_0047ebe0
// Address: 0047ebe0


void __thiscall FUN_0047ebe0(undefined4 param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0047e870(param_1);
  if (iVar1 != 0) {
    strncpy((char *)(iVar1 + 0xdc),param_2,0x80);
    *(undefined1 *)(iVar1 + 0x15b) = 0;
  }
  return;
}


