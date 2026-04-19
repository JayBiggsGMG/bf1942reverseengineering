// Function: FUN_007fff20
// Address: 007fff20


int * __fastcall FUN_007fff20(int param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_007fd390();
  cVar1 = (**(code **)(*piVar2 + 0x60))
                    (param_1 + 0xc,*(undefined1 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x2a));
  if (cVar1 != '\0') {
    (**(code **)(*piVar2 + 0x4c))(*(undefined4 *)(param_1 + 0xa0));
    (**(code **)(*piVar2 + 0x48))(*(undefined4 *)(param_1 + 0x9c));
    return piVar2;
  }
  (**(code **)(*piVar2 + 0x50))(1);
  return (int *)0x0;
}


