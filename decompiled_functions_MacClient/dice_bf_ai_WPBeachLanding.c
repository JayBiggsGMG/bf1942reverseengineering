/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPBeachLanding::WPBeachLanding
 * Entry: 00707f54
 * Naming: semantic
 */


/* dice::bf::ai::WPBeachLanding::WPBeachLanding(dice::bf::ai::AILandingZone*, float, int,
   dice::bf::ai::Bot*) */

void __thiscall
dice::bf::ai::WPBeachLanding::WPBeachLanding
          (WPBeachLanding *this,AILandingZone *param_1,float param_2,int param_3,Bot *param_4)

{
  int in_r7;
  
  this[4] = (WPBeachLanding)0x1;
  this[5] = (WPBeachLanding)0x0;
  this[6] = (WPBeachLanding)0x0;
  *(undefined ***)this = &PTR__WPBeachLanding_00945358;
  *(Bot **)(this + 8) = param_4;
  this[0xc] = (WPBeachLanding)0x0;
  *(float *)(this + 0x10) = param_2;
  *(AILandingZone **)(this + 0x1c) = param_1;
  *(AILandingZone **)(in_r7 + 0x1dc) = param_1;
  return;
}


