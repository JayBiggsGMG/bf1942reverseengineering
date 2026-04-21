/*
 * Program: Battlefield 1942
 * Function: dice::bf::IPerformance::create
 * Entry: 003c9714
 * Naming: semantic
 */


/* dice::bf::IPerformance::create() */

Performance * dice::bf::IPerformance::create(void)

{
  Performance *this;
  
  this = operator_new(0x10);
  if (this != (Performance *)0x0) {
    Performance::Performance(this);
  }
  return this;
}


