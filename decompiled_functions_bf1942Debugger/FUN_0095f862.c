/*
 * Program: BF1942_r.exe
 * Function: FUN_0095f862
 * Entry: 0095f862
 * Naming: address-based
 */


void FUN_0095f862(void)

{
  uint uVar1;
  void *in_EAX;
  uint in_ECX;
  uint *unaff_ESI;
  
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xf] = 0;
  if ((in_EAX != (void *)0x0) && (in_ECX != 0)) {
    uVar1 = *unaff_ESI;
    if (uVar1 < in_ECX) {
      in_EAX = (void *)((int)in_EAX + (in_ECX - uVar1));
      in_ECX = uVar1;
    }
    unaff_ESI[0xd] = (uint)in_EAX;
    unaff_ESI[0xf] = in_ECX;
    unaff_ESI[0xe] = (int)in_EAX + in_ECX;
    memcpy(unaff_ESI + 0x17,in_EAX,in_ECX);
    unaff_ESI[0x10] = in_ECX;
  }
  return;
}


