// Function: FUN_00548230
// Address: 00548230


int * __fastcall FUN_00548230(uint param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 - 0xd0) != 0) {
    iVar2 = (**(code **)(*(int *)(*(int *)(param_1 - 0xd0) + 0x200) + 0x80))();
    if ((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 0x11)) || (iVar2 == 0x12)) {
      FUN_00508de0();
      piVar3 = (int *)FUN_00406840();
      if ((piVar3 != (int *)0x0) && (piVar3 != (int *)(-(uint)(param_1 != 0x11c) & param_1))) {
        cVar1 = (**(code **)(*piVar3 + 0x14))();
        if (cVar1 == '\0') {
          return piVar3;
        }
      }
    }
  }
  return (int *)(-(uint)(param_1 != 0x11c) & param_1);
}


