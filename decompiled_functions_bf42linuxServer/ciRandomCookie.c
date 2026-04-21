// Original: ciRandomCookie
// Cleaned: ciRandomCookie
// Address: 0x0810AA70


undefined4 * ciRandomCookie(void)

{
  int iVar1;
  
  iVar1 = nextCookie_2;
  nextCookie_2 = nextCookie_2 + 1;
  sprintf((char *)&cookie_1,"%03d",iVar1);
  nextCookie_2 = nextCookie_2 % 1000;
  return &cookie_1;
}

