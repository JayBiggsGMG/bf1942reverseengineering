// Function: FUN_00505160
// Address: 00505160


void __fastcall FUN_00505160(int *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  piVar2 = param_3;
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[0x15]) {
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      if ((piVar2 == (int *)0x0) || (cVar3 = (**(code **)*piVar2)(param_1), cVar3 != '\0')) {
        iVar4 = *(int *)(param_2 + 4);
        param_3 = param_1;
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(param_2 + 0xc) - iVar4 >> 2) <=
            (uint)(*(int *)(param_2 + 8) - iVar4 >> 2))) {
          FUN_0040fdd0(*(undefined4 *)(param_2 + 8),1,&param_3);
        }
        else {
          puVar1 = *(undefined4 **)(param_2 + 8);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = param_1;
          }
          *(undefined4 **)(param_2 + 8) = puVar1 + 1;
        }
      }
      iVar4 = (**(code **)(*param_1 + 0x78))();
      if (iVar4 != 0) {
        FUN_00505160(piVar2);
      }
    }
  }
  return;
}


