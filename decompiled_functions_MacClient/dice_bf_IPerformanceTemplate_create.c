/*
 * Program: Battlefield 1942
 * Function: dice::bf::IPerformanceTemplate::create
 * Entry: 003d23dc
 * Naming: semantic
 */


/* dice::bf::IPerformanceTemplate::create() */

PerformanceTemplate * dice::bf::IPerformanceTemplate::create(void)

{
  PerformanceTemplate *this;
  
  this = operator_new(0x14);
  if (this != (PerformanceTemplate *)0x0) {
    PerformanceTemplate::PerformanceTemplate(this);
  }
  return this;
}


