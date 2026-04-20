/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::createCoherence
 * Entry: 002fff14
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::createCoherence() const */

void dice::ref2::geom::BSpline::createCoherence(void)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__SplineCoherence_00968e28;
    *puVar1 = &PTR__BSplineCoherenceInfo_0096b9a8;
    puVar1[1] = 0.0;
    puVar1[2] = 0.0;
  }
  return;
}


