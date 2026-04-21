// Function: FUN_00548000
// Address: 00548000


void __fastcall FUN_00548000(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 unaff_retaddr;
  undefined4 uVar5;
  
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
    piVar1 = piVar2;
    while (piVar1 != (int *)0x0) {
      iVar3 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
      if (iVar3 == DAT_008dcd10) {
        puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
        (**(code **)(*piVar2 + 0xf4))
                  (param_1,unaff_retaddr,0xffffffff,0xffffffff,0xffffffff,*puVar4,puVar4[1],
                   puVar4[2],0xffffffff,0,1);
      }
      uVar5 = unaff_retaddr;
      (**(code **)(*param_1 + 0x78))(unaff_retaddr);
      FUN_00548000(uVar5);
      param_1 = (int *)param_1[0x15];
      piVar1 = param_1;
    }
  }
  return;
}


