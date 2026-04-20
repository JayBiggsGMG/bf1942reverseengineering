/*
 * Program: Battlefield 1942
 * Function: dice::ref2::RandomDistribution::operator=
 * Entry: 00822d90
 * Naming: semantic
 */


/* dice::ref2::RandomDistribution::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::RandomDistribution const&)
    */

void __thiscall
dice::ref2::RandomDistribution::operator=(RandomDistribution *this,RandomDistribution *param_1)

{
  RandomDistribution RVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = uVar2;
  RVar1 = param_1[0xc];
  *(undefined4 *)(this + 8) = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  this[0xc] = RVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  return;
}


