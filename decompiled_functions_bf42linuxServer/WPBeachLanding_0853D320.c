// Original: WPBeachLanding
// Cleaned: WPBeachLanding
// Address: 0x0853D320


/* dice::bf::ai::WPBeachLanding::WPBeachLanding(int, float, int, dice::bf::ai::Bot*) */

void __thiscall
dice::bf::ai::WPBeachLanding::WPBeachLanding
          (WPBeachLanding *this,int param_1,float param_2,int param_3,Bot *param_4)

{
  AILandingZoneManager *this_00;
  undefined4 uVar1;
  
  this[4] = (WPBeachLanding)0x1;
  this[5] = (WPBeachLanding)0x0;
  this[6] = (WPBeachLanding)0x0;
  *(undefined ***)this = &PTR__WPBeachLanding_0870b208;
  this[0xc] = (WPBeachLanding)0x0;
  *(int *)(this + 8) = param_3;
  this_00 = AILandingZoneManager::m_instance;
  *(float *)(this + 0x10) = param_2;
  uVar1 = AILandingZoneManager::getAILandingZone(this_00,param_1);
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(param_4 + 0x19c) = uVar1;
  return;
}

