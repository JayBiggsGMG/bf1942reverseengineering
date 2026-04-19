// Function: FUN_00670f40
// Address: 00670f40


bool __fastcall FUN_00670f40(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_EDI;
  undefined8 uVar3;
  uint unaff_retaddr;
  int *piVar4;
  undefined4 *local_4;
  
  local_4 = param_1;
  (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1,&local_4);
  iVar2 = *unaff_EDI;
  uVar3 = FUN_00670b20(local_4);
  uVar1 = (**(code **)(*(int *)((ulonglong)uVar3 >> 0x20) + 0x1c8))
                    (unaff_retaddr >> 3 & 1,3,(int)uVar3);
  piVar4 = (int *)0x1;
  iVar2 = (**(code **)(iVar2 + 0x28))(unaff_EDI,0,1,uVar1);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  return -1 < iVar2;
}


