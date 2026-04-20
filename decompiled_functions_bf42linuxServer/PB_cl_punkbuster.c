// Original: PB_set_cl_punkbuster
// Cleaned: cl::punkbuster
// Address: 0x080DF3E0


void PB_set_cl_punkbuster(int param_1)

{
  dice::bf::Setup::setPunkBusterClientEnabled(dice::bf::setup,param_1 != 0);
  return;
}

