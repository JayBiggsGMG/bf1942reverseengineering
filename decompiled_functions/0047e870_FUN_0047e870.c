// Function: FUN_0047e870
// Address: 0047e870


void FUN_0047e870(void)

{
  char cVar1;
  int iVar2;
  char *in_EAX;
  char local_15c [348];
  
  iVar2 = -(int)in_EAX;
  do {
    cVar1 = *in_EAX;
    in_EAX[(int)(local_15c + iVar2)] = cVar1;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  FUN_0047a510();
  return;
}


