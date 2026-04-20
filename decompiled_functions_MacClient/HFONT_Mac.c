/*
 * Program: Battlefield 1942
 * Function: HFONT_Mac::HFONT_Mac
 * Entry: 00026a2c
 * Naming: semantic
 */


/* HFONT_Mac::HFONT_Mac(int, int, int, int, int, unsigned long, unsigned long, unsigned long,
   unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, char const*) */

void __thiscall
HFONT_Mac::HFONT_Mac
          (HFONT_Mac *this,int param_1,int param_2,int param_3,int param_4,int param_5,ulong param_6
          ,ulong param_7,ulong param_8,ulong param_9,ulong param_10,ulong param_11,ulong param_12,
          ulong param_13,char *param_14)

{
  uint in_stack_00000038;
  undefined4 in_stack_00000050;
  
  HGDIOBJ_Mac::HGDIOBJ_Mac((HGDIOBJ_Mac *)this);
  *(undefined ***)this = &PTR_SelectObject_008f2328;
  Initialize(this,param_1,param_5,
             (ulonglong)((-(longlong)(int)param_6 | (longlong)(int)param_6) << 0x20) >> 0x3f,
             (ulonglong)((-(longlong)(int)param_7 | (longlong)(int)param_7) << 0x20) >> 0x3f,
             ((-(ulonglong)in_stack_00000038 | (ulonglong)in_stack_00000038) << 0x20) >> 0x3f,
             in_stack_00000050);
  return;
}


