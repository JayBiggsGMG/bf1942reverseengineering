// Function: FUN_006d53c0
// Address: 006d53c0


void __thiscall FUN_006d53c0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x28) = param_2;
  if (((DAT_0095f8d4 != (int *)0x0) &&
      (piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5794), piVar1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c), iVar2 == 0)) {
    switch(*(undefined4 *)(param_1 + 0x28)) {
    case 1:
      (**(code **)(*piVar1 + 0xc))(2);
      return;
    case 2:
      (**(code **)(*piVar1 + 0xc))(3);
      return;
    case 3:
      (**(code **)(*piVar1 + 0xc))(4);
      return;
    case 4:
      (**(code **)(*piVar1 + 0xc))(5);
    }
  }
  return;
}


