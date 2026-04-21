/*
 * Program: Battlefield 1942
 * Function: HFONT_Mac::HFONT_Mac
 * Entry: 00026ac0
 * Naming: semantic
 */


/* HFONT_Mac::HFONT_Mac(tagLOGFONTA const*) */

void __thiscall HFONT_Mac::HFONT_Mac(HFONT_Mac *this,tagLOGFONTA *param_1)

{
  tagLOGFONTA tVar1;
  tagLOGFONTA tVar2;
  tagLOGFONTA tVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  HGDIOBJ_Mac::HGDIOBJ_Mac((HGDIOBJ_Mac *)this);
  tVar1 = param_1[0x14];
  tVar2 = param_1[0x15];
  tVar3 = param_1[0x16];
  uVar4 = *(undefined4 *)param_1;
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  *(undefined ***)this = &PTR_SelectObject_008f2328;
  Initialize(this,uVar4,uVar5,(-(ulonglong)(byte)tVar1 << 0x20) >> 0x3f,
             (-(ulonglong)(byte)tVar2 << 0x20) >> 0x3f,(-(ulonglong)(byte)tVar3 << 0x20) >> 0x3f,
             (longlong)(int)param_1 + 0x1c);
  return;
}


