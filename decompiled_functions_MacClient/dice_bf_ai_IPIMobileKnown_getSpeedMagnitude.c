/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileKnown::getSpeedMagnitude
 * Entry: 008dd2dc
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileKnown::getSpeedMagnitude() */

void __thiscall dice::bf::ai::IPIMobileKnown::getSpeedMagnitude(IPIMobileKnown *this)

{
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(this + 8));
  return;
}


