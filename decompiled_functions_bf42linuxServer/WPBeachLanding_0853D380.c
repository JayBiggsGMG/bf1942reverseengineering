// Original: WPBeachLanding
// Cleaned: WPBeachLanding
// Address: 0x0853D380


/* dice::bf::ai::WPBeachLanding::WPBeachLanding(dice::bf::ai::AILandingZone*, float, int,
   dice::bf::ai::Bot*) */

void __thiscall
dice::bf::ai::WPBeachLanding::WPBeachLanding
          (WPBeachLanding *this,AILandingZone *param_1,float param_2,int param_3,Bot *param_4)

{
  this[4] = (WPBeachLanding)0x1;
  this[5] = (WPBeachLanding)0x0;
  this[6] = (WPBeachLanding)0x0;
  *(undefined ***)this = &PTR__WPBeachLanding_0870b208;
  this[0xc] = (WPBeachLanding)0x0;
  *(int *)(this + 8) = param_3;
  *(float *)(this + 0x10) = param_2;
  *(AILandingZone **)(this + 0x1c) = param_1;
  *(AILandingZone **)(param_4 + 0x19c) = param_1;
  return;
}

