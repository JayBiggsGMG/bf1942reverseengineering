// Original: setTexture
// Cleaned: setTexture
// Address: 0x08215B40


/* dice::ref2::world::WheelTrackDB::setTexture(std::string) */

void __thiscall dice::ref2::world::WheelTrackDB::setTexture(WheelTrackDB *this,string *param_2)

{
  int *piVar1;
  int iVar2;
  int local_1c [4];
  
  if (*(int *)(this + 4) != 0) {
    std::string::string((string *)local_1c,param_2);
    (**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4),(string *)local_1c);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return;
}

