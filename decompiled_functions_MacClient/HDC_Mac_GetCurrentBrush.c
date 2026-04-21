/*
 * Program: Battlefield 1942
 * Function: HDC_Mac::GetCurrentBrush
 * Entry: 00026144
 * Naming: semantic
 */


/* HDC_Mac::GetCurrentBrush() */

undefined4 __thiscall HDC_Mac::GetCurrentBrush(HDC_Mac *this)

{
  undefined8 uVar1;
  HBRUSH_Mac *this_00;
  undefined4 local_40;
  undefined4 local_3c;
  RGBColor aRStack_38 [8];
  undefined1 auStack_30 [10];
  Pattern aPStack_26 [38];
  
  if (*(int *)(this + 0x18) == 0) {
    if (*(int *)(this + 0x1c) == 0) {
      _GetGWorld(&local_40,&local_3c);
      uVar1 = _GetGWorldDevice(*(undefined4 *)(this + 0xc));
      _SetGWorld(*(undefined4 *)(this + 0xc),uVar1);
      _GetPenState(auStack_30);
      _GetPortForeColor(*(undefined4 *)(this + 0xc),aRStack_38);
      this_00 = operator_new(0x18);
      if (this_00 != (HBRUSH_Mac *)0x0) {
        HBRUSH_Mac::HBRUSH_Mac(this_00,aPStack_26,aRStack_38);
      }
      *(HBRUSH_Mac **)(this + 0x1c) = this_00;
      _SetGWorld(local_40,local_3c);
    }
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  }
  return *(undefined4 *)(this + 0x18);
}


