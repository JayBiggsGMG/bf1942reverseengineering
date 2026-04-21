/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::updateWorldMatrix
 * Entry: 0087a974
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::updateWorldMatrix() */

void dice::ref2::menu::Ref2System::updateWorldMatrix(void)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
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
  dVar3 = (double)_sin(0x400921fb60000000);
  dVar4 = (double)(float)dVar3;
  dVar3 = (double)_cos(0x400921fb60000000);
  iVar2 = rend::States::m_topStack;
  fStack_4c = (float)dVar3;
  local_30 = local_30 + 0.0;
  fStack_2c = fStack_2c + 0.0;
  local_28 = local_28 + 0.02;
  local_48 = (float)dVar4;
  fStack_3c = (float)-dVar4;
  DAT_009ba9cb = 0;
  if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
    *(int *)(iVar2 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
  }
  iVar2 = rend::States::m_topStack;
  *(ulonglong *)(rend::States::m_topStack + 0x284) = CONCAT44(local_60,fStack_5c);
  *(ulonglong *)(iVar2 + 0x28c) = CONCAT44(local_58,fStack_54);
  *(ulonglong *)(iVar2 + 0x294) = CONCAT44(local_50,fStack_4c);
  *(ulonglong *)(iVar2 + 0x29c) = CONCAT44(local_48,fStack_44);
  *(ulonglong *)(iVar2 + 0x2a4) = CONCAT44(local_40,fStack_3c);
  *(ulonglong *)(iVar2 + 0x2ac) = CONCAT44(fStack_4c,fStack_34);
  *(ulonglong *)(iVar2 + 0x2b4) = CONCAT44(local_30,fStack_2c);
  *(ulonglong *)(iVar2 + 700) = CONCAT44(local_28,fStack_24);
  local_38 = fStack_4c;
  (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_60);
  return;
}


