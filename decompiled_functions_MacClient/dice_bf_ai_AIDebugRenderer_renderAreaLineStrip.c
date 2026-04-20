/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIDebugRenderer::renderAreaLineStrip
 * Entry: 00709b28
 * Naming: semantic
 */


/* dice::bf::ai::AIDebugRenderer::renderAreaLineStrip(std::list<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> > const&, unsigned int, float, float) */

void __thiscall
dice::bf::ai::AIDebugRenderer::renderAreaLineStrip
          (AIDebugRenderer *this,list *param_1,uint param_2,float param_3,float param_4)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined1 auStack_70 [4];
  AIDebugRenderer *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 auStack_5c [4];
  undefined4 local_58;
  undefined1 *local_54;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_50 [4];
  undefined1 auStack_4c [4];
  undefined4 local_48;
  
  dVar3 = (double)param_4;
  dVar2 = (double)param_3;
  if (this[4] != (AIDebugRenderer)0x0) {
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
              (a_Stack_50);
    local_6c = this + 0x18;
    std::
    __list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
    ::insert(auStack_70,(longlong)(int)this + 0x14,&local_6c,a_Stack_50);
    local_54 = auStack_4c;
    local_58 = local_48;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
              (auStack_5c,a_Stack_50,&local_58,&local_54);
    iVar1 = *(int *)(this + 0x18);
    if ((list *)(iVar1 + 8) != param_1) {
      local_64 = *(undefined4 *)param_1;
      local_68 = *(undefined4 *)(iVar1 + 8);
      std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::advance_to
                ((ulong)&local_60);
      __ZNSt10__list_impIN4dice4ref24Pos3ESaIS2_EE9do_assignINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool81EEEEEvT_SK_SK_
                ((undefined4 *)(iVar1 + 8),*(undefined4 *)(param_1 + 8),local_60,
                 (longlong)(int)param_1 + 4);
    }
    *(uint *)(iVar1 + 0x14) = param_2;
    *(float *)(iVar1 + 0x1c) = (float)dVar2;
    *(float *)(iVar1 + 0x18) = (float)dVar3;
    dVar2 = (double)(**(code **)(*IAITimer::instance + 8))();
    *(float *)(iVar1 + 0x20) = (float)dVar2;
  }
  return;
}


