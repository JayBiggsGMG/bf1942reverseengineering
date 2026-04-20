/*
 * Program: Battlefield 1942
 * Function: HDC_Mac::GetCurrentPen
 * Entry: 00026200
 * Naming: semantic
 */


/* HDC_Mac::GetCurrentPen() */

undefined4 __thiscall HDC_Mac::GetCurrentPen(HDC_Mac *this)

{
  undefined8 uVar1;
  HPEN_Mac *this_00;
  undefined4 local_40;
  undefined4 local_3c;
  RGBColor aRStack_38 [8];
  undefined1 auStack_30 [6];
  short local_2a;
  
  if (*(int *)(this + 0x20) == 0) {
    if (*(int *)(this + 0x24) == 0) {
      _GetGWorld(&local_40,&local_3c);
      uVar1 = _GetGWorldDevice(*(undefined4 *)(this + 0xc));
      _SetGWorld(*(undefined4 *)(this + 0xc),uVar1);
      _GetPenState(auStack_30);
      _GetPortForeColor(*(undefined4 *)(this + 0xc),aRStack_38);
      this_00 = operator_new(0x18);
      if (this_00 != (HPEN_Mac *)0x0) {
        HPEN_Mac::HPEN_Mac(this_00,local_2a,aRStack_38,0);
      }
      *(HPEN_Mac **)(this + 0x24) = this_00;
      _SetGWorld(local_40,local_3c);
    }
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x24);
  }
  return *(undefined4 *)(this + 0x20);
}


