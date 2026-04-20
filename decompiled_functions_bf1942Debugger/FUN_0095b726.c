/*
 * Program: BF1942_r.exe
 * Function: FUN_0095b726
 * Entry: 0095b726
 * Naming: address-based
 */


undefined4 FUN_0095b726(void)

{
  int in_EAX;
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)
                 (in_EAX + 0x4f168 +
                 (uint)*(ushort *)(*(int *)(in_EAX + 0x154) + 0x16c + in_EAX) * 2);
  if (uVar1 == 0xffff) {
    return 0;
  }
  if (*(int *)(in_EAX + 0xc4) == 0) {
    *(int *)(in_EAX + 0xc4) = uVar1 + 1;
  }
  if (*(uint *)(in_EAX + 0x1c) < 2) {
    *(undefined4 *)(in_EAX + 0x1c) = 2;
    *(uint *)(in_EAX + 0xb8) = uVar1;
  }
  return 1;
}


