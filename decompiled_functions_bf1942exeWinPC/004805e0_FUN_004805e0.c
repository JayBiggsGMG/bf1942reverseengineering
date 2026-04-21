// Function: FUN_004805e0
// Address: 004805e0


void FUN_004805e0(void)

{
  int iVar1;
  int *in_EAX;
  
  iVar1 = *in_EAX;
  while (iVar1 != 0) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(iVar1) {
    case 1:
      FUN_00480270();
      break;
    case 2:
      FUN_0047f910();
      break;
    case 3:
      FUN_0047fc40();
    }
                    /* WARNING: This code block may not be properly labeled as switch case */
    FUN_005819a0();
    iVar1 = *in_EAX;
  }
  return;
}


