/*
 * Program: BF1942_r.exe
 * Function: FUN_0095fd46
 * Entry: 0095fd46
 * Naming: address-based
 */


undefined4 FUN_0095fd46(int param_1)

{
  int in_EAX;
  int in_ECX;
  int unaff_EDI;
  
  if (param_1 != 0) {
    FUN_0095fae7();
    in_EAX = (in_EAX - param_1) + 1;
  }
  *(int *)(unaff_EDI + 0x30) = *(int *)(unaff_EDI + 0x30) + in_EAX;
  *(undefined4 *)(in_ECX + 0x1c) = 2;
  FUN_0095fc19();
  *(undefined4 *)(unaff_EDI + 8) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(unaff_EDI + 0xc) = *(undefined4 *)(in_ECX + 0x20);
  FUN_0095fa36();
  if (*(int *)(in_ECX + 0x28) < 0) {
    *(undefined4 *)(unaff_EDI + 4) = 0;
    *(undefined4 *)(unaff_EDI + 8) = 0;
  }
  else {
    *(int *)(unaff_EDI + 4) = *(int *)(in_ECX + 0x24) + 1;
  }
  *(int *)(unaff_EDI + 0x18) = *(int *)(unaff_EDI + 0x1c) - *(int *)(unaff_EDI + 4);
  if ((*(code **)(unaff_EDI + 0x2c) != (code *)0x0) &&
     (*(uint *)(unaff_EDI + 0x38) < *(uint *)(unaff_EDI + 0x30))) {
    (**(code **)(unaff_EDI + 0x2c))(*(uint *)(unaff_EDI + 0x30),*(undefined4 *)(unaff_EDI + 0x34));
    *(int *)(unaff_EDI + 0x38) = *(int *)(unaff_EDI + 0x38) + 0x400;
  }
  return 0;
}


