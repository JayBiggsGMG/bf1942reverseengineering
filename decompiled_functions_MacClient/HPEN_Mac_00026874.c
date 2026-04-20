/*
 * Program: Battlefield 1942
 * Function: HPEN_Mac::HPEN_Mac
 * Entry: 00026874
 * Naming: semantic
 */


/* HPEN_Mac::HPEN_Mac(short, RGBColor*, int) */

void __thiscall HPEN_Mac::HPEN_Mac(HPEN_Mac *this,short param_1,RGBColor *param_2,int param_3)

{
  undefined8 local_40;
  undefined1 auStack_38 [8];
  undefined8 local_30;
  undefined8 local_28 [5];
  
  HGDIOBJ_Mac::HGDIOBJ_Mac((HGDIOBJ_Mac *)this);
  *(undefined ***)this = &PTR_SelectObject_008f233c;
  _GetQDGlobalsBlack(&local_40);
  _GetQDGlobalsGray(auStack_38);
  _GetQDGlobalsLightGray(&local_30);
  _GetQDGlobalsDarkGray(local_28);
  *(short *)(this + 8) = param_1;
  *(undefined2 *)(this + 10) = *(undefined2 *)param_2;
  *(undefined2 *)(this + 0xc) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)(this + 0xe) = *(undefined2 *)(param_2 + 4);
  if (param_3 == 1) {
    *(undefined8 *)(this + 0x10) = local_28[0];
  }
  else {
    if (param_3 < 1) {
      if (-1 < param_3) {
        *(undefined8 *)(this + 0x10) = local_40;
        return;
      }
    }
    else if (param_3 < 3) {
      *(undefined8 *)(this + 0x10) = local_30;
      return;
    }
    *(undefined8 *)(this + 0x10) = local_40;
  }
  return;
}


