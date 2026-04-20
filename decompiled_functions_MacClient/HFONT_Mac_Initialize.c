/*
 * Program: Battlefield 1942
 * Function: HFONT_Mac::Initialize
 * Entry: 00026cdc
 * Naming: semantic
 */


/* HFONT_Mac::Initialize(long, long, __bool8, __bool8, __bool8, char const*) */

void __thiscall
HFONT_Mac::Initialize
          (HFONT_Mac *this,long param_1,int param_2,char param_4,char param_5,HFONT_Mac param_6,
          undefined8 param_7)

{
  undefined2 uVar2;
  long lVar1;
  undefined1 auStack_120 [288];
  
  _c2pstrcpy(auStack_120,param_7);
  if (PTR_LAB_0095177c == (undefined *)0x0) {
    _GetFNum(auStack_120,this + 8);
  }
  else {
    uVar2 = _FMGetFontFamilyFromName(auStack_120);
    *(undefined2 *)(this + 8) = uVar2;
  }
  if ((ushort)(*(short *)(this + 8) + 1U) < 2) {
    uVar2 = _GetAppFont();
    *(undefined2 *)(this + 8) = uVar2;
  }
  this[10] = (HFONT_Mac)0x0;
  if (param_2 == 700) {
    this[10] = (HFONT_Mac)((byte)this[10] | 1);
  }
  if (param_4 != '\0') {
    this[10] = (HFONT_Mac)((byte)this[10] | 2);
  }
  if (param_5 != '\0') {
    this[10] = (HFONT_Mac)((byte)this[10] | 4);
  }
  this[0xe] = param_6;
  lVar1 = _labs(param_1);
  *(short *)(this + 0xc) = (short)lVar1;
  return;
}


