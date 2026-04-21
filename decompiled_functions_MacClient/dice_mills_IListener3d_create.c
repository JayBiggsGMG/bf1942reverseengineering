/*
 * Program: Battlefield 1942
 * Function: dice::mills::IListener3d::create
 * Entry: 0021fff0
 * Naming: semantic
 */


/* dice::mills::IListener3d::create() */

undefined8 dice::mills::IListener3d::create(void)

{
  undefined8 uVar1;
  Listener3d *this;
  
  if (m_listener == (Listener3d *)0x0) {
    this = operator_new(0x44);
    if (this == (Listener3d *)0x0) {
      uVar1 = 0;
      m_listener = this;
    }
    else {
      pc::Listener3d::Listener3d(this);
      uVar1 = 1;
      m_listener = this;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


