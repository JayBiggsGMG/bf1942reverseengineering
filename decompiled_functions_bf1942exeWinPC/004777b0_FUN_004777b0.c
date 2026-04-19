// Function: FUN_004777b0
// Address: 004777b0


void FUN_004777b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  char *unaff_ESI;
  char local_578 [1400];
  
  pcVar1 = unaff_ESI + 1;
  do {
    cVar2 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
  } while (cVar2 != '\0');
  if ((uint)((int)unaff_ESI - (int)pcVar1) < 0x33) {
    sprintf(local_578,"\\echoresponse\\%s");
    FUN_004773a0(param_3,local_578);
  }
  return;
}


