/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::renderMousePointer
 * Entry: 001e7fe4
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::renderMousePointer(dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::ObjectAssembler::renderMousePointer(IRenderView *param_1)

{
  int iVar1;
  int iVar2;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  
  local_a0 = 1.0;
  fStack_9c = 0.0;
  local_98 = 0.0;
  fStack_94 = 0.0;
  local_90 = 0.0;
  fStack_8c = 1.0;
  local_88 = 0.0;
  fStack_84 = 0.0;
  local_80 = 0.0;
  fStack_7c = 0.0;
  local_78 = 1.0;
  fStack_74 = 0.0;
  local_70 = 0.0;
  fStack_6c = 0.0;
  local_68 = 0.0;
  fStack_64 = 1.0;
  get3DPos(*(float *)(param_1 + 0x48),*(float *)(param_1 + 0x4c),(IRenderView *)&local_b0);
  local_70 = local_70 + local_b0;
  fStack_6c = fStack_6c + local_ac;
  local_68 = local_68 + local_a8;
  local_60 = 1.0;
  fStack_5c = 0.0;
  local_58 = 0.0;
  fStack_54 = 0.0;
  local_50 = 0.0;
  fStack_4c = 1.0;
  local_48 = 0.0;
  fStack_44 = 0.0;
  local_40 = 0.0;
  fStack_3c = 0.0;
  local_38 = 1.0;
  fStack_34 = 0.0;
  local_30 = 0.0;
  fStack_2c = 0.0;
  local_28 = 0.0;
  fStack_24 = 1.0;
  rend::States::push();
  iVar2 = rend::States::m_topStack;
  DAT_009ba9cc = 0;
  if (*(char *)(rend::States::m_topStack + 0x14) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x14;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x14) = 1;
  }
  iVar2 = rend::States::m_topStack;
  *(ulonglong *)(rend::States::m_topStack + 0x2c4) = CONCAT44(local_60,fStack_5c);
  *(ulonglong *)(iVar2 + 0x2cc) = CONCAT44(local_58,fStack_54);
  *(ulonglong *)(iVar2 + 0x2d4) = CONCAT44(local_50,fStack_4c);
  *(ulonglong *)(iVar2 + 0x2dc) = CONCAT44(local_48,fStack_44);
  *(ulonglong *)(iVar2 + 0x2e4) = CONCAT44(local_40,fStack_3c);
  *(ulonglong *)(iVar2 + 0x2ec) = CONCAT44(local_38,fStack_34);
  *(ulonglong *)(iVar2 + 0x2f4) = CONCAT44(local_30,fStack_2c);
  *(ulonglong *)(iVar2 + 0x2fc) = CONCAT44(local_28,fStack_24);
  (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,2,&local_60);
  iVar2 = rend::States::m_topStack;
  DAT_009ba9cb = 0;
  if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
  }
  iVar2 = rend::States::m_topStack;
  *(ulonglong *)(rend::States::m_topStack + 0x284) = CONCAT44(local_a0,fStack_9c);
  *(ulonglong *)(iVar2 + 0x28c) = CONCAT44(local_98,fStack_94);
  *(ulonglong *)(iVar2 + 0x294) = CONCAT44(local_90,fStack_8c);
  *(ulonglong *)(iVar2 + 0x29c) = CONCAT44(local_88,fStack_84);
  *(ulonglong *)(iVar2 + 0x2a4) = CONCAT44(local_80,fStack_7c);
  *(ulonglong *)(iVar2 + 0x2ac) = CONCAT44(local_78,fStack_74);
  *(ulonglong *)(iVar2 + 0x2b4) = CONCAT44(local_70,fStack_6c);
  *(ulonglong *)(iVar2 + 700) = CONCAT44(local_68,fStack_64);
  (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_a0);
  (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(param_1 + 0x10),0);
  (**(code **)(*rend::renderer + 0x84))(rend::renderer,2,0,0);
  rend::States::pop();
  return;
}


