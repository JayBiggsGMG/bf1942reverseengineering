/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Listener3d::initialize
 * Entry: 002202b4
 * Naming: semantic
 */


/* dice::mills::pc::Listener3d::initialize() */

ulonglong __thiscall dice::mills::pc::Listener3d::initialize(Listener3d *this)

{
  undefined4 *puVar2;
  longlong lVar1;
  
  puVar2 = (undefined4 *)Driver::getPrimaryBuffer(IDriver::m_driver);
  lVar1 = (**(code **)*puVar2)(puVar2,&_IID_IDirectSound3DListener,(longlong)(int)this + 4);
  return (ulonglong)(lVar1 << 0x20) >> 0x3f ^ 1;
}


