// Function: FUN_0054e070
// Address: 0054e070


undefined4 __fastcall FUN_0054e070(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = (**(code **)(*(int *)(param_1 + -0x11c) + 0xdc))();
  if (cVar2 != '\0') {
    return 0;
  }
  FUN_0054db00();
  iVar1 = *(int *)(param_1 + -0xd0);
  iVar3 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  if (iVar3 != 0) {
    (**(code **)(*DAT_0097d764 + 200))(param_1 + -0x11c,0x16,*(undefined4 *)(iVar1 + 0x21c));
  }
  return 1;
}


