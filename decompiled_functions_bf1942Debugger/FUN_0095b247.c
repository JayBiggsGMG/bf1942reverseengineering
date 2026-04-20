/*
 * Program: BF1942_r.exe
 * Function: FUN_0095b247
 * Entry: 0095b247
 * Naming: address-based
 */


void FUN_0095b247(void)

{
  uint uVar1;
  void *in_EAX;
  uint in_ECX;
  uint *unaff_ESI;
  
  unaff_ESI[0x52] = 0;
  unaff_ESI[0x51] = 0;
  unaff_ESI[0x53] = 0;
  if ((in_EAX != (void *)0x0) && (in_ECX != 0)) {
    uVar1 = *unaff_ESI;
    if (uVar1 < in_ECX) {
      in_EAX = (void *)((int)in_EAX + (in_ECX - uVar1));
      in_ECX = uVar1;
    }
    unaff_ESI[0x51] = (uint)in_EAX;
    unaff_ESI[0x53] = in_ECX;
    unaff_ESI[0x52] = (int)in_EAX + in_ECX;
    memcpy(unaff_ESI + 0x5b,in_EAX,in_ECX);
    unaff_ESI[0x54] = in_ECX;
  }
  return;
}


