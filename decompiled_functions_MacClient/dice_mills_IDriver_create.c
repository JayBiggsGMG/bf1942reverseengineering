/*
 * Program: Battlefield 1942
 * Function: dice::mills::IDriver::create
 * Entry: 0021fe9c
 * Naming: semantic
 */


/* dice::mills::IDriver::create() */

undefined8 dice::mills::IDriver::create(void)

{
  undefined8 uVar1;
  Driver *this;
  
  if (m_driver == (Driver *)0x0) {
    this = operator_new(0x78);
    if (this == (Driver *)0x0) {
      uVar1 = 0;
      m_driver = this;
    }
    else {
      pc::Driver::Driver(this);
      uVar1 = 1;
      m_driver = this;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


