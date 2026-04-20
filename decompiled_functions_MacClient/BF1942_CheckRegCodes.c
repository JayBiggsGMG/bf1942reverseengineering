/*
 * Program: Battlefield 1942
 * Function: BF1942::CheckRegCodes
 * Entry: 0002dce0
 * Naming: semantic
 */


/* BF1942::CheckRegCodes() */

void BF1942::CheckRegCodes(void)

{
  undefined4 *puVar1;
  __CFString *p_Var2;
  size_t sVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uStack_214;
  char local_210 [4];
  undefined4 local_20c [62];
  undefined4 uStack_114;
  char local_110 [4];
  undefined4 local_10c [67];
  
  lVar5 = 0x20;
  puVar1 = &uStack_214;
  do {
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    *puVar1 = 0;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  lVar5 = 0x20;
  puVar1 = &uStack_114;
  do {
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    *puVar1 = 0;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  p_Var2 = (__CFString *)
           ___CFStringMakeConstantString
                     ("SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 1942\\ergc");
  ASL::GetPrefAsCString(p_Var2,local_210,0x100,0);
  p_Var2 = (__CFString *)
           ___CFStringMakeConstantString
                     ("SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 1942 The Road to Rome\\ergc"
                     );
  ASL::GetPrefAsCString(p_Var2,local_110,0x100,0);
  sVar3 = _strlen(local_210);
  if ((sVar3 == 0) || (sVar3 = _strlen(local_110), sVar3 == 0)) {
    iVar4 = RegCodeDialog(local_210,local_110,(OpaqueWindowPtr *)0x0);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      _exit(0);
    }
    p_Var2 = (__CFString *)
             ___CFStringMakeConstantString
                       ("SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 1942\\ergc");
    ASL::SetPrefAsCString(p_Var2,local_210,0);
    p_Var2 = (__CFString *)
             ___CFStringMakeConstantString
                       (
                       "SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 1942 The Road to Rome\\ergc"
                       );
    ASL::SetPrefAsCString(p_Var2,local_110,0);
    ASL::FlushPreferencesToDisk();
  }
  return;
}


