// Function: FUN_0063aa60
// Address: 0063aa60


bool __fastcall FUN_0063aa60(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int unaff_EDI;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar1 = FUN_0066e1a0();
  if (cVar1 == '\0') {
    return false;
  }
  FUN_0063a3d0(0,local_c,local_8,local_4);
  iVar2 = (**(code **)(*param_1 + 0xc))(*(undefined4 *)(param_2 + 4),0);
  return iVar2 == unaff_EDI * 0xc;
}


