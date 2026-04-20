/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacSetColorCombine
 * Entry: 0001fd38
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacSetColorCombine(GLStageState*, unsigned long, unsigned long, unsigned
   long, unsigned long, unsigned long, unsigned long, unsigned long, long) */

void IDirect3DDevice8_Mac::MacSetColorCombine
               (GLStageState *param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,
               ulong param_6,ulong param_7,ulong param_8,long param_9)

{
  int in_stack_00000038;
  uint in_stack_0000003c;
  
  if ((param_3 != 0) && (*(ulong *)(param_2 + 0x24) != param_3)) {
    _glTexEnvi("Versions/A/HIServices",0x8571);
    *(ulong *)(param_2 + 0x24) = param_3;
  }
  if ((param_4 != 0) && (*(ulong *)(param_2 + 0x2c) != param_4)) {
    _glTexEnvi("Versions/A/HIServices",0x8580,param_4);
    *(ulong *)(param_2 + 0x2c) = param_4;
  }
  if ((param_5 != 0) && (*(ulong *)(param_2 + 0x30) != param_5)) {
    _glTexEnvi("Versions/A/HIServices",0x8581,param_5);
    *(ulong *)(param_2 + 0x30) = param_5;
  }
  if ((param_6 != 0) && (*(ulong *)(param_2 + 0x34) != param_6)) {
    _glTexEnvi("Versions/A/HIServices",0x8582,param_6);
    *(ulong *)(param_2 + 0x34) = param_6;
  }
  if ((param_7 != 0) && (*(ulong *)(param_2 + 0x44) != param_7)) {
    _glTexEnvi("Versions/A/HIServices",0x8590,param_7);
    *(ulong *)(param_2 + 0x44) = param_7;
  }
  if ((param_8 != 0) && (*(ulong *)(param_2 + 0x48) != param_8)) {
    _glTexEnvi("Versions/A/HIServices",0x8591,param_8);
    *(ulong *)(param_2 + 0x48) = param_8;
  }
  if ((in_stack_00000038 != 0) && (*(int *)(param_2 + 0x4c) != in_stack_00000038)) {
    _glTexEnvi("Versions/A/HIServices",0x8592,in_stack_00000038);
    *(int *)(param_2 + 0x4c) = in_stack_00000038;
  }
  if ((in_stack_0000003c != 0) && (*(uint *)(param_2 + 0x5c) != in_stack_0000003c)) {
    _glTexEnvf((double)(float)((double)CONCAT44(0x43300000,in_stack_0000003c ^ 0x80000000) -
                              4503601774854144.0),"Versions/A/HIServices",0x8573);
    *(uint *)(param_2 + 0x5c) = in_stack_0000003c;
  }
  return;
}


