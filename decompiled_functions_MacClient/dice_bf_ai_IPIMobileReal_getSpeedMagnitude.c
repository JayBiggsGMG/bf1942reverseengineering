/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileReal::getSpeedMagnitude
 * Entry: 008dd41c
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileReal::getSpeedMagnitude() */

void __thiscall dice::bf::ai::IPIMobileReal::getSpeedMagnitude(IPIMobileReal *this)

{
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_00;
  
  this_00 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
            (**(code **)(*(int *)this + 0x14))();
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude(this_00);
  return;
}


