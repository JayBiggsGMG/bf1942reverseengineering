/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::SelectionModifier2::render
 * Entry: 001edaa8
 * Naming: semantic
 */


/* dice::ref2::tool::SelectionModifier2::render(std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, dice::ref2::fx::IFont*,
   dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::SelectionModifier2::render(list *param_1,IFont *param_2,IRenderView *param_3)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float fStack_74;
  undefined4 local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  undefined4 local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  undefined4 local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  
  if (param_1[0x18] != (list)0x0) {
    get3DPos(*(float *)(param_1 + 8),*(float *)(param_1 + 0xc),(IRenderView *)&local_90);
    get3DPos(*(float *)(param_1 + 0x10),*(float *)(param_1 + 0x14),(IRenderView *)&local_84);
    dVar3 = (double)_fabs((double)(local_90 - local_84));
    dVar4 = (double)((float)dVar3 * 0.5);
    dVar3 = (double)_fabs((double)(local_8c - local_80));
    local_78 = (float)(dVar4 * 1.0);
    local_68 = (float)(dVar4 * 0.0);
    fStack_74 = (float)dVar3 * 0.5 * 0.0;
    fStack_6c = 0.0;
    fStack_5c = 0.0;
    fStack_4c = 0.0;
    local_48 = local_68 + (local_90 + local_84) * 0.5;
    fStack_3c = 1.0;
    fStack_64 = (float)dVar3 * 0.5 * 1.0;
    fStack_44 = fStack_74 + (local_8c + local_80) * 0.5;
    local_40 = (local_88 + local_7c) * 0.5 + 0.0;
    local_70 = 0;
    local_60 = 0;
    local_50 = 0x3f800000;
    local_58 = local_68;
    fStack_54 = fStack_74;
    rend::States::push();
    iVar2 = rend::States::m_topStack;
    DAT_009ba9cb = 0;
    if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
    }
    iVar2 = rend::States::m_topStack;
    *(ulonglong *)(rend::States::m_topStack + 0x284) = CONCAT44(local_78,fStack_74);
    *(ulonglong *)(iVar2 + 0x28c) = CONCAT44(local_70,fStack_6c);
    *(ulonglong *)(iVar2 + 0x294) = CONCAT44(local_68,fStack_64);
    *(ulonglong *)(iVar2 + 0x29c) = CONCAT44(local_60,fStack_5c);
    *(ulonglong *)(iVar2 + 0x2a4) = CONCAT44(local_58,fStack_54);
    *(ulonglong *)(iVar2 + 0x2ac) = CONCAT44(local_50,fStack_4c);
    *(ulonglong *)(iVar2 + 0x2b4) = CONCAT44(local_48,fStack_44);
    *(ulonglong *)(iVar2 + 700) = CONCAT44(local_40,fStack_3c);
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_78);
    (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(param_1 + 4),0);
    (**(code **)(*rend::renderer + 0x84))(rend::renderer,3,0,0);
    rend::States::pop();
  }
  return;
}


