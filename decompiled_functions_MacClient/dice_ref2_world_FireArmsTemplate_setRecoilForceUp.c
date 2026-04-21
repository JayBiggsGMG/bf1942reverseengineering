/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsTemplate::setRecoilForceUp
 * Entry: 008235a8
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsTemplate::setRecoilForceUp(dice::ref2::RandomDistribution&) */

void __thiscall
dice::ref2::world::FireArmsTemplate::setRecoilForceUp
          (FireArmsTemplate *this,RandomDistribution *param_1)

{
  RandomDistribution::operator=((RandomDistribution *)(this + 0x3b0),param_1);
  return;
}


