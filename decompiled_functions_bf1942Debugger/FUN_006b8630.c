/*
 * Program: BF1942_r.exe
 * Function: FUN_006b8630
 * Entry: 006b8630
 * Naming: address-based
 */


bool FUN_006b8630(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0xc))();
  if (iVar1 != 0x9494) {
    iVar1 = (**(code **)(*in_ECX + 0xc))();
    if (iVar1 != 0x9499) {
      iVar1 = (**(code **)(*in_ECX + 0xc))();
      if (iVar1 != 0x9481) {
        iVar1 = (**(code **)(*in_ECX + 0xc))();
        if (iVar1 != 0x9476) {
          iVar1 = (**(code **)(*in_ECX + 0xc))();
          if (iVar1 != 0x9495) {
            iVar1 = (**(code **)(*in_ECX + 0xc))();
            if (iVar1 != 0x9474) {
              iVar1 = (**(code **)(*in_ECX + 0xc))();
              if (iVar1 != 0x9475) {
                iVar1 = (**(code **)(*in_ECX + 0xc))();
                if (iVar1 != 0x9483) {
                  iVar1 = (**(code **)(*in_ECX + 0xc))();
                  return iVar1 != 0x94a7;
                }
              }
            }
          }
        }
      }
    }
  }
  return false;
}


