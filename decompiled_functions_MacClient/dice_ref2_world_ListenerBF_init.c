/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ListenerBF::init
 * Entry: 000584e8
 * Naming: semantic
 */


/* dice::ref2::world::ListenerBF::init() */

undefined8 dice::ref2::world::ListenerBF::init(void)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = mills::IListener3d::create();
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = (**(code **)*mills::IListener3d::m_listener)();
    if (cVar2 == '\0') {
      mills::IListener3d::release();
      uVar1 = 0;
    }
    else {
      (**(code **)(*mills::IListener3d::m_listener + 8))((double)m_fDistanceFactor);
      (**(code **)(*mills::IListener3d::m_listener + 0xc))((double)m_fRollOffFactor);
      (**(code **)(*mills::IListener3d::m_listener + 4))((double)m_fDopplerFactor);
      uVar1 = 1;
    }
  }
  return uVar1;
}


