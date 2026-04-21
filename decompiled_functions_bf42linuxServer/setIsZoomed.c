// Original: setIsZoomed
// Cleaned: setIsZoomed
// Address: 0x08285170


/* dice::ref2::world::BFSoldier::setIsZoomed(bool) */

void __regparm1 dice::ref2::world::BFSoldier::setIsZoomed(bool param_1)

{
  FireArms *this;
  int *in_stack_00000004;
  bool in_stack_00000008;
  
  if (in_stack_00000004[0xee] != -1) {
    this = (FireArms *)(**(code **)(*in_stack_00000004 + 0xec))();
    if (this != (FireArms *)0x0) {
      FireArms::setZoom(this,in_stack_00000008);
      if (in_stack_00000008 == false) {
        *(ushort *)((int)in_stack_00000004 + 0x3e6) =
             *(ushort *)((int)in_stack_00000004 + 0x3e6) & 0xffdf;
      }
      else {
        *(ushort *)((int)in_stack_00000004 + 0x3e6) =
             *(ushort *)((int)in_stack_00000004 + 0x3e6) | 0x20;
      }
    }
  }
  return;
}

