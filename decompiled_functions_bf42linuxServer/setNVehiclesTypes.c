// Original: setNVehiclesTypes
// Cleaned: setNVehiclesTypes
// Address: 0x0848AE60


/* dice::bf::ai::AISettings::setNVehiclesTypes(int) */

void __thiscall dice::bf::ai::AISettings::setNVehiclesTypes(AISettings *this,int param_1)

{
  uint uVar1;
  undefined4 local_164;
  undefined1 local_160 [336];
  
  *(int *)(this + 0xc) = param_1;
  uVar1 = *(int *)(this + 100) - *(int *)(this + 0x60) >> 2;
  local_164 = 0;
  if ((uint)param_1 < uVar1) {
    std::vector<int,std::allocator<int>>::erase
              (local_160,(vector<int,std::allocator<int>> *)(this + 0x60),
               *(int *)(this + 0x60) + param_1 * 4,*(undefined4 *)(this + 100));
  }
  else {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x60),*(undefined4 *)(this + 100),
               param_1 - uVar1,&local_164);
  }
  return;
}

