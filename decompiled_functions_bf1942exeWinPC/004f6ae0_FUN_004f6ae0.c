// Function: FUN_004f6ae0
// Address: 004f6ae0


void __fastcall FUN_004f6ae0(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_009c9658 + 0x10))(0x48);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00611c90(unaff_retaddr,&stack0xfffffffb,0);
  }
  *(int *)(param_1 + 0x334) = iVar1;
  if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
    if (iVar1 != 0) {
      FUN_00612200();
      (**(code **)(*DAT_009c9658 + 0x18))(iVar1);
    }
    *(undefined4 *)(param_1 + 0x334) = 0;
  }
  return;
}


