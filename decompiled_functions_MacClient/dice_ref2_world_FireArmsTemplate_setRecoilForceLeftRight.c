/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsTemplate::setRecoilForceLeftRight
 * Entry: 008235cc
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsTemplate::setRecoilForceLeftRight(dice::ref2::RandomDistribution&) */

void __thiscall
dice::ref2::world::FireArmsTemplate::setRecoilForceLeftRight
          (FireArmsTemplate *this,RandomDistribution *param_1)

{
  RandomDistribution::operator=((RandomDistribution *)(this + 0x3c4),param_1);
  return;
}


