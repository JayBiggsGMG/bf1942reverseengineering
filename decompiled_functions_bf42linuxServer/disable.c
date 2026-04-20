// Original: disable
// Cleaned: disable
// Address: 0x0829AE10


/* dice::ref2::world::HandFireArms::disable() */

void __thiscall dice::ref2::world::HandFireArms::disable(HandFireArms *this)

{
  int *piVar1;
  undefined4 *puVar2;
  longdouble lVar3;
  
  if (this[0x2b8] != (HandFireArms)0x0) {
    if (*(char *)(*(int *)(this + 0x4c) + 0x333) != '\0') {
      *(undefined4 *)(this + 0x238) = 0;
    }
    this[0x2b8] = (HandFireArms)0x0;
    (**(code **)(*(int *)this + 0x2c))(this,1,0x1000);
    this[0x1fc] = (HandFireArms)0x1;
    *(undefined4 *)(this + 0x210) = 0;
    puVar2 = (undefined4 *)FireArms::timeToReloadFinished((FireArms *)this);
    *puVar2 = 0;
    puVar2 = (undefined4 *)FireArms::timeToFireFinished((FireArms *)this);
    *puVar2 = 0;
    FireArms::setZoom((FireArms *)this,false);
    piVar1 = *(int **)(this + 0xf8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x18))(piVar1);
    }
    lVar3 = (longdouble)io::System::getExactTime();
    *(float *)(this + 0x2c8) = (float)lVar3;
  }
  return;
}

