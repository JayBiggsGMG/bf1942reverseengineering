// Original: random
// Cleaned: random
// Address: 0x0832DED0


/* dice::TrueRandom::random() */

long dice::TrueRandom::random(void)

{
  int iVar1;
  EVP_PKEY_CTX *in_EDX;
  
  if (trueRandom_initialized == '\0') {
    init(in_EDX);
  }
  iVar1 = rand();
  return iVar1;
}

