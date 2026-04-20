/*
 * Program: BF1942_r.exe
 * Function: FUN_0089a566
 * Entry: 0089a566
 * Naming: address-based
 */


void FUN_0089a566(int param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  cVar2 = (**(code **)(*param_2 + 0x58))();
  if (((cVar2 != '\0') && (param_1 != 0)) && (*(int *)(param_1 + 0xac) == param_2[0x2b])) {
    iVar3 = (**(code **)(*param_2 + 0x44))();
    iVar3 = *(int *)(*(int *)(in_ECX + 0x68) + iVar3 * 4);
    if (iVar3 != -1) {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x34) + iVar3 * 4);
      cVar2 = (**(code **)(*(int *)*puVar1 + 0xb8))();
      if (cVar2 == '\0') {
        (**(code **)(*(int *)*puVar1 + 0x184))(param_1);
      }
    }
  }
  return;
}


