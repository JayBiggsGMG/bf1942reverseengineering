/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsTemplate::setTracerTemplate
 * Entry: 00822d48
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsTemplate::setTracerTemplate(std::string const&,
   dice::ref2::RandomDistribution const&) */

void __thiscall
dice::ref2::world::FireArmsTemplate::setTracerTemplate
          (FireArmsTemplate *this,string *param_1,RandomDistribution *param_2)

{
  std::string::operator=((string *)(this + 600),param_1);
  RandomDistribution::operator=((RandomDistribution *)(this + 0x2c0),param_2);
  return;
}


