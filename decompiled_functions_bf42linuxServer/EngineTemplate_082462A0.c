// Original: EngineTemplate
// Cleaned: EngineTemplate
// Address: 0x082462A0


/* dice::ref2::world::EngineTemplate::EngineTemplate() */

void __thiscall dice::ref2::world::EngineTemplate::EngineTemplate(EngineTemplate *this)

{
  OverTimeDistribution *this_00;
  OverTimeDistribution *this_01;
  
  this_00 = (OverTimeDistribution *)(this + 0x378);
  RotationalBundleTemplate::RotationalBundleTemplate((RotationalBundleTemplate *)this);
  this_01 = (OverTimeDistribution *)(this + 0x1b8);
  *(undefined ***)this = &PTR_addRef_086d9888;
  *(undefined ***)(this + 4) = &PTR_addRef_086d9938;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086d9950;
  *(undefined ***)(this + 0x1b0) = &PTR_addRef_086d997c;
  *(undefined4 *)(this + 0x1b4) = 1;
  OverTimeDistribution::OverTimeDistribution(this_01,1.0);
  *(undefined4 *)(this + 0x360) = 1;
  *(undefined4 *)(this + 0x364) = 0x41200000;
  *(undefined4 *)(this + 0x368) = 0x42700000;
  *(undefined4 *)(this + 0x36c) = 0x3f333333;
  *(undefined4 *)(this + 0x370) = 0x3e99999a;
  *(undefined4 *)(this + 0x374) = 0x3f800000;
  OverTimeDistribution::OverTimeDistribution(this_00,1.0);
  *(uint *)(this + 0x350) = *(uint *)(this + 0x350) | 1;
  *(undefined4 *)(this + 0x520) = 0x42c80000;
  *(undefined4 *)(this + 0x524) = 0;
  *(undefined4 *)(this + 0x528) = 0xbf800000;
  *(undefined4 *)(this + 0x52c) = 0;
  *(undefined4 *)(this + 0x530) = 4;
  this[0x534] = (EngineTemplate)0x0;
  *(undefined4 *)(this + 0x1bc) = 0x3f333333;
  OverTimeDistribution::generateDistribution(this_01);
  *(undefined4 *)(this + 0x1e4) = 0x3f4ccccd;
  *(uint *)(this + 0x350) = *(uint *)(this + 0x350) | 0x400;
  OverTimeDistribution::generateDistribution(this_01);
  *(undefined4 *)(this + 0x234) = 0x3f666666;
  *(uint *)(this + 0x350) = *(uint *)(this + 0x350) | 0x40000000;
  OverTimeDistribution::generateDistribution(this_01);
  *(uint *)(this + 0x354) = *(uint *)(this + 0x354) | 0x10000000;
  *(undefined4 *)(this + 0x2ac) = 0x3f800000;
  OverTimeDistribution::generateDistribution(this_01);
  *(uint *)(this + 0x358) = *(uint *)(this + 0x358) | 0x200000;
  *(undefined4 *)(this + 0x310) = 0x3f59999a;
  OverTimeDistribution::generateDistribution(this_01);
  *(uint *)(this + 0x35c) = *(uint *)(this + 0x35c) | 0x10;
  *(undefined4 *)(this + 0x34c) = 0x3f333333;
  OverTimeDistribution::generateDistribution(this_01);
  *(undefined4 *)(this + 0x3cc) = 0x40600000;
  *(uint *)(this + 0x510) = *(uint *)(this + 0x510) | 0x100000;
  OverTimeDistribution::generateDistribution(this_00);
  *(undefined4 *)(this + 0x41c) = 0x400ccccd;
  *(uint *)(this + 0x514) = *(uint *)(this + 0x514) | 0x100;
  OverTimeDistribution::generateDistribution(this_00);
  *(undefined4 *)(this + 0x46c) = 0x3fc00000;
  *(uint *)(this + 0x514) = *(uint *)(this + 0x514) | 0x10000000;
  OverTimeDistribution::generateDistribution(this_00);
  *(undefined4 *)(this + 0x4bc) = 0x3f8ccccd;
  *(uint *)(this + 0x518) = *(uint *)(this + 0x518) | 0x10000;
  OverTimeDistribution::generateDistribution(this_00);
  *(undefined4 *)(this + 0x50c) = 0x3f70a3d7;
  *(uint *)(this + 0x51c) = *(uint *)(this + 0x51c) | 0x10;
  OverTimeDistribution::generateDistribution(this_00);
  return;
}

