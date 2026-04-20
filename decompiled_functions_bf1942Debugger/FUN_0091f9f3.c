/*
 * Program: BF1942_r.exe
 * Function: FUN_0091f9f3
 * Entry: 0091f9f3
 * Naming: address-based
 */


uint FUN_0091f9f3(int *param_1)

{
  int *piVar1;
  uint in_EAX;
  int iVar2;
  int *in_ECX;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    param_1 = (int *)0x0;
    iVar2 = (**(code **)(iVar2 + 0x5c))(0);
    in_EAX = 0;
    if (iVar2 != 0) {
      do {
        in_EAX = FUN_0091f7bf(iVar2,*(undefined1 *)(iVar2 + 0x1c),*(undefined1 *)(iVar2 + 0x1e),
                              *(undefined1 *)(iVar2 + 0x1d));
        if ((char)in_EAX == '\0') goto LAB_0091fa6b;
        (**(code **)(*in_ECX + 0x18))(*(undefined4 *)(iVar2 + 0x30));
        FUN_0091e1b0(param_1,iVar2);
        param_1 = (int *)((int)param_1 + 1);
        iVar2 = (**(code **)(*piVar1 + 0x5c))(param_1);
      } while (iVar2 != 0);
      in_EAX = 0;
      if (param_1 != (int *)0x0) {
        return 1;
      }
    }
  }
LAB_0091fa6b:
  return in_EAX & 0xffffff00;
}


