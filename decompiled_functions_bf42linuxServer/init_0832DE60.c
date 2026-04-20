// Original: init
// Cleaned: init
// Address: 0x0832DE60


/* dice::TrueRandom::init() */

int dice::TrueRandom::init(EVP_PKEY_CTX *ctx)

{
  uint __seed;
  int extraout_EAX;
  
  __seed = time((time_t *)0x0);
  srand(__seed);
  trueRandom_initialized = 1;
  return extraout_EAX;
}

