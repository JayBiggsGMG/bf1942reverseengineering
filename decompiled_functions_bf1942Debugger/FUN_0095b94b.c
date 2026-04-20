/*
 * Program: BF1942_r.exe
 * Function: FUN_0095b94b
 * Entry: 0095b94b
 * Naming: address-based
 */


undefined4 FUN_0095b94b(int param_1)

{
  int in_EAX;
  int in_ECX;
  int unaff_ESI;
  
  if (param_1 != 0) {
    FUN_0095b592();
    in_EAX = (in_EAX - param_1) + 1;
  }
  *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) + in_EAX;
  *(undefined4 *)(in_ECX + 0x1c) = 1;
  if (*(int *)(in_ECX + 0x14) != 0) {
    memset((void *)(in_ECX + 0xbc),0,0x88);
  }
  FUN_0095b76e();
  *(undefined4 *)(unaff_ESI + 8) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(unaff_ESI + 0xc) = *(undefined4 *)(in_ECX + 0x20);
  FUN_0095b4a8();
  if (*(int *)(in_ECX + 0x28) < 0) {
    *(undefined4 *)(unaff_ESI + 4) = 0;
    *(undefined4 *)(unaff_ESI + 8) = 0;
  }
  else {
    *(int *)(unaff_ESI + 4) = *(int *)(in_ECX + 0x24) + 1;
  }
  *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0x1c) - *(int *)(unaff_ESI + 4);
  if ((*(code **)(unaff_ESI + 0x2c) != (code *)0x0) &&
     (*(uint *)(unaff_ESI + 0x38) < *(uint *)(unaff_ESI + 0x30))) {
    (**(code **)(unaff_ESI + 0x2c))(*(uint *)(unaff_ESI + 0x30),*(undefined4 *)(unaff_ESI + 0x34));
    *(int *)(unaff_ESI + 0x38) = *(int *)(unaff_ESI + 0x38) + 0x400;
  }
  return 0;
}


