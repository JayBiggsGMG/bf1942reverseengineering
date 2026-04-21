/*
 * Program: Battlefield 1942
 * Function: HPEN_Mac::HPEN_Mac
 * Entry: 00026724
 * Naming: semantic
 */


/* HPEN_Mac::HPEN_Mac(int) */

void __thiscall HPEN_Mac::HPEN_Mac(HPEN_Mac *this,int param_1)

{
  undefined8 local_20 [4];
  
  HGDIOBJ_Mac::HGDIOBJ_Mac((HGDIOBJ_Mac *)this);
  *(undefined ***)this = &PTR_SelectObject_008f233c;
  _GetQDGlobalsBlack(local_20);
  if (param_1 == 7) {
    *(undefined2 *)(this + 8) = 1;
    *(undefined2 *)(this + 10) = 0;
    *(undefined2 *)(this + 0xc) = 0;
    *(undefined2 *)(this + 0xe) = 0;
    *(undefined8 *)(this + 0x10) = local_20[0];
  }
  else {
    if (param_1 < 7) {
      if (5 < param_1) {
        *(undefined2 *)(this + 8) = 1;
        *(undefined2 *)(this + 10) = 0xffff;
        *(undefined2 *)(this + 0xc) = 0xffff;
        *(undefined2 *)(this + 0xe) = 0xffff;
        *(undefined8 *)(this + 0x10) = local_20[0];
        return;
      }
    }
    else if (param_1 < 9) {
      *(undefined2 *)(this + 8) = 0;
      *(undefined2 *)(this + 10) = 0;
      *(undefined2 *)(this + 0xc) = 0;
      *(undefined2 *)(this + 0xe) = 0;
      *(undefined8 *)(this + 0x10) = local_20[0];
      return;
    }
    *(undefined2 *)(this + 8) = 1;
    *(undefined2 *)(this + 10) = 0;
    *(undefined2 *)(this + 0xc) = 0;
    *(undefined2 *)(this + 0xe) = 0;
    *(undefined8 *)(this + 0x10) = local_20[0];
  }
  return;
}


