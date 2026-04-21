/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArms::disable
 * Entry: 000f132c
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArms::disable() */

void __thiscall dice::ref2::world::HandFireArms::disable(HandFireArms *this)

{
  float *pfVar1;
  double dVar2;
  
  if (this[0x2c0] != (HandFireArms)0x0) {
    if (*(char *)(*(int *)(this + 0x4c) + 0x3db) != '\0') {
      *(float *)(this + 0x240) = 0.0;
    }
    this[0x2c0] = (HandFireArms)0x0;
    (**(code **)(*(int *)this + 0x24))(this,1,0x1000);
    dVar2 = 0.0;
    this[0x204] = (HandFireArms)0x1;
    *(float *)(this + 0x218) = 0.0;
    pfVar1 = (float *)FireArms::timeToReloadFinished((FireArms *)this);
    *pfVar1 = (float)dVar2;
    dVar2 = 0.0;
    pfVar1 = (float *)FireArms::timeToFireFinished((FireArms *)this);
    *pfVar1 = (float)dVar2;
    FireArms::setZoom((FireArms *)this,0);
    if (*(int **)(this + 0x100) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x100) + 0x18))();
    }
    dVar2 = (double)io::System::getExactTime();
    *(float *)(this + 0x2d0) = (float)dVar2;
  }
  return;
}


