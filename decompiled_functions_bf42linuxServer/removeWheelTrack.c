// Original: removeWheelTrack
// Cleaned: removeWheelTrack
// Address: 0x082158F0


/* dice::ref2::world::WheelTrackDB::removeWheelTrack() */

void __thiscall dice::ref2::world::WheelTrackDB::removeWheelTrack(WheelTrackDB *this)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)**(int **)(this + 8);
  puVar2 = *(undefined4 **)(this + 8);
  if (local_1c != puVar2) {
    do {
      uVar4 = 0;
      puVar3 = *(undefined4 **)(this + 8);
      for (puVar2 = (undefined4 *)*puVar2; puVar2 != puVar3; puVar2 = (undefined4 *)*puVar2) {
        uVar4 = uVar4 + 1;
      }
      if (uVar4 <= mNumSkidMarks) {
        return;
      }
      piVar1 = (int *)local_1c[2];
      if ((char)piVar1[0x44] == '\0') {
        local_1c = (undefined4 *)*local_1c;
      }
      else {
        (**(code **)(*piVar1 + 0x18))(piVar1);
        puVar2 = (undefined4 *)*local_1c;
        puVar3 = (undefined4 *)local_1c[1];
        puVar2[1] = puVar3;
        *puVar3 = puVar2;
        std::__default_alloc_template<true,0>::deallocate(local_1c,0xc);
        puVar3 = *(undefined4 **)(this + 8);
        local_1c = puVar2;
      }
      puVar2 = puVar3;
    } while (local_1c != puVar3);
  }
  return;
}

