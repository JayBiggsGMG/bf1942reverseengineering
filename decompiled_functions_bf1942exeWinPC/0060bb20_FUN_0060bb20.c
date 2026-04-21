// Function: FUN_0060bb20
// Address: 0060bb20


void __fastcall FUN_0060bb20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0066a8c0(param_1);
  }
  *(undefined4 *)(param_1 + 0x15c) = uVar2;
  FUN_00668930("NetServerThread",4);
  return;
}


