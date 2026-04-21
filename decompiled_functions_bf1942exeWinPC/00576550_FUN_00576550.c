// Function: FUN_00576550
// Address: 00576550


int __fastcall FUN_00576550(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if ((*(char *)((int)param_1 + 0xd1) != '\0') && (*(int *)(param_1[4] + 0x50) == 0)) {
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    FUN_00723ee0(0,0);
    DAT_009a1c9c = 1;
    uVar1 = (**(code **)(*(int *)param_1[4] + 0x78))();
    FUN_00576460(uVar1);
    DAT_009a1c9c = 0;
    piVar2 = param_1;
    for (puVar3 = DAT_009a2048; puVar3 != DAT_009a204c; puVar3 = puVar3 + 1) {
      (**(code **)(*piVar2 + 0x48))(*puVar3);
      piVar2 = (int *)*puVar3;
    }
    (**(code **)(*piVar2 + 0x48))(0);
  }
  return param_1[0x35];
}


