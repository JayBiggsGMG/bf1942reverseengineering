// Function: FUN_0057aa50
// Address: 0057aa50


int __fastcall FUN_0057aa50(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (*(undefined4 **)(param_1 + 0x10) == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)**(undefined4 **)(param_1 + 0x10);
  }
  if (piVar3 != *(int **)(param_1 + 0x10)) {
    do {
      cVar1 = (**(code **)(*(int *)piVar3[2] + 0x58))();
      if ((cVar1 == '\0') &&
         ((cVar1 = (**(code **)(*(int *)piVar3[2] + 0x50))(), cVar1 == '\0' ||
          (*(char *)(piVar3[2] + 0x1a8) != '\0')))) {
        iVar2 = iVar2 + 1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 0x10));
  }
  return iVar2;
}


