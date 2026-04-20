/*
 * Program: Battlefield 1942
 * Function: dice::ref2::RandomDistribution::RandomDistribution
 * Entry: 00822dbc
 * Naming: semantic
 */


/* dice::ref2::RandomDistribution::RandomDistribution(dice::ref2::RandomDistribution const&) */

void __thiscall
dice::ref2::RandomDistribution::RandomDistribution
          (RandomDistribution *this,RandomDistribution *param_1)

{
  RandomDistribution RVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)this = *(undefined4 *)param_1;
  RVar1 = param_1[0xc];
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(this + 8) = uVar3;
  this[0xc] = RVar1;
  Random::Random((Random *)(this + 0x10),(Random *)(param_1 + 0x10));
  return;
}


