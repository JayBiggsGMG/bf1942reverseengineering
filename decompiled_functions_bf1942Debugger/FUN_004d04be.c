/*
 * Program: BF1942_r.exe
 * Function: FUN_004d04be
 * Entry: 004d04be
 * Naming: address-based
 */


void FUN_004d04be(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  size_t sVar1;
  char local_57c [1400];
  
  sVar1 = strlen(param_4);
  if (sVar1 < 0x33) {
    sprintf(local_57c,"\\echoresponse\\%s",param_4);
    FUN_004d0190(param_3,local_57c);
  }
  return;
}


