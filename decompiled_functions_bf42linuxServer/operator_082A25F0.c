// Original: operator>>
// Cleaned: operator
// Address: 0x082A25F0


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::world::VehicleCategory&)
    */

istream * dice::ref2::world::operator>>(istream *param_1,VehicleCategory *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_2c);
  iVar2 = std::string::compare((char *)local_2c);
  if (iVar2 != 0) {
    iVar2 = std::string::compare((char *)local_2c);
    if (iVar2 != 0) {
      iVar2 = std::string::compare((char *)local_2c);
      if (iVar2 != 0) {
        iVar2 = std::string::compare((char *)local_2c);
        if (iVar2 != 0) {
          iVar2 = std::string::compare((char *)local_2c);
          if (iVar2 != 0) {
            iVar2 = std::string::compare((char *)local_2c);
            if (iVar2 != 0) {
              *(undefined4 *)param_2 = 3;
              goto LAB_082a263a;
            }
          }
          *(undefined4 *)param_2 = 2;
          goto LAB_082a263a;
        }
      }
      *(undefined4 *)param_2 = 1;
      goto LAB_082a263a;
    }
  }
  *(undefined4 *)param_2 = 0;
LAB_082a263a:
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return param_1;
}

