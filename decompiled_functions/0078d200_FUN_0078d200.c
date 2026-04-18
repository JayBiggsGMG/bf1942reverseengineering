// Function: FUN_0078d200
// Address: 0078d200


int * __fastcall FUN_0078d200(int *param_1,undefined4 *param_2,char param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_retaddr;
  
  cVar1 = (**(code **)*param_2)(param_1);
  if (cVar1 != '\0') {
    return param_1;
  }
  if ((((param_3 == '\0') || (unaff_retaddr == (undefined4 *)0x0)) ||
      (cVar1 = (**(code **)*unaff_retaddr)(param_1), cVar1 == '\0')) &&
     (piVar2 = (int *)(**(code **)(*param_1 + 0x78))(), piVar2 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar2 + 8))(DAT_008dcc64);
    if (iVar3 != 0) {
      DAT_009a1c9c = 1;
      piVar2 = (int *)(**(code **)(*(int *)(iVar3 + 4) + 0x78))();
      DAT_009a1c9c = 0;
    }
    for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x15]) {
      piVar4 = (int *)FUN_0078d200(unaff_retaddr,1);
      if (piVar4 != (int *)0x0) {
        return piVar4;
      }
    }
  }
  return (int *)0x0;
}


