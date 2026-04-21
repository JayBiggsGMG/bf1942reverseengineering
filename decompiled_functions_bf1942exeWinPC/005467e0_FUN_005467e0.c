// Function: FUN_005467e0
// Address: 005467e0


void __fastcall FUN_005467e0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[0x60];
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
    (**(code **)(*DAT_0095f8d4 + 100))(*puVar2,puVar2[1],puVar2[2],iVar1,0,0x3f800000,0);
  }
  return;
}


