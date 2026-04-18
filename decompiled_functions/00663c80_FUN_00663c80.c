// Function: FUN_00663c80
// Address: 00663c80


bool __fastcall FUN_00663c80(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00412340();
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_00947d7c,param_1 + 4);
  return -1 < iVar2;
}


