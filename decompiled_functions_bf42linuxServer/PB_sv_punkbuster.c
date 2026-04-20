// Original: PB_set_sv_punkbuster
// Cleaned: sv::punkbuster
// Address: 0x080DF410


void PB_set_sv_punkbuster(int param_1)

{
  dice::bf::Setup::setPunkBusterServerEnabled(dice::bf::setup,param_1 != 0);
  return;
}

