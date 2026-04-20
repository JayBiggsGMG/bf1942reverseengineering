/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::pathfinding_strategicSearch
 * Entry: 0060d6dc
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::pathfinding_strategicSearch(int, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, float) */

void dice::bf::ai::ToolDebugPathfinding::pathfinding_strategicSearch
               (int param_1,Vec3 *param_2,Vec3 *param_3,float param_4)

{
  undefined4 uVar1;
  __vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this;
  int *piVar2;
  char cVar9;
  undefined1 uVar10;
  int *piVar7;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  __bit_reference *this_00;
  MapPos *pMVar8;
  undefined8 uVar6;
  float *in_r6;
  ulonglong uVar11;
  uint uVar12;
  undefined4 local_bc;
  undefined **local_b8;
  undefined4 local_b4;
  __bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>> a_Stack_b0 [8];
  __bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>> a_Stack_a8 [8];
  __bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>> a_Stack_a0 [8];
  __bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>> a_Stack_98 [8];
  __bitvec_deleter a_Stack_90 [8];
  __bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>> a_Stack_88 [8];
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  MapPos aMStack_68 [16];
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  
  piVar2 = IAIPathfinding::instance;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x88) + 4) = 0;
  if ((((*(char *)(param_1 + 0x44) != '\0') || (*(char *)(param_1 + 0x45) != '\0')) &&
      (piVar2 != (int *)0x0)) &&
     (cVar9 = (**(code **)(*piVar2 + 0x5c))((double)param_4,piVar2,&local_bc), cVar9 != '\0')) {
    local_b4 = *(undefined4 *)(param_1 + 0x88);
    local_b8 = &PTR_FUN_00941dd0;
    Timer::update();
    local_74 = (int)(MapPos::mInvScaleX * *in_r6);
    local_58 = (longlong)local_74;
    local_80 = (int)(MapPos::mInvScaleX * *(float *)param_3);
    local_40 = (longlong)local_80;
    local_70 = (int)(MapPos::mInvScaleY * in_r6[1]);
    local_50 = (longlong)local_70;
    local_6c = (int)(MapPos::mInvScaleZ * in_r6[2]);
    local_48 = (longlong)local_6c;
    local_7c = (int)(MapPos::mInvScaleY * *(float *)(param_3 + 4));
    local_38 = (longlong)local_7c;
    local_78 = (int)(MapPos::mInvScaleZ * *(float *)(param_3 + 8));
    local_30 = (longlong)local_78;
    uVar10 = (**(code **)(*piVar2 + 0x68))
                       ((double)*(float *)(param_1 + 0xc),piVar2,local_bc,param_2,&local_80,
                        &local_74,local_7c,&DAT_00941dc0,&local_b8);
    *(undefined1 *)(param_1 + 0x6c) = uVar10;
    Timer::update();
    if (*(char *)(param_1 + 0x6c) == '\0') {
      *(undefined4 *)(*(int *)(param_1 + 0x88) + 4) = 0;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 8);
      this = *(__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> **)
              (param_1 + 0x88);
      uVar11 = ZEXT48(this);
      piVar7 = (int *)IAIPathfinding::getInstance();
      uVar3 = std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::size
                        (this);
      uVar4 = Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::size
                        ((__bitvec_deleter<std::allocator<__bool8>> *)(this + 0xc));
      if ((uVar4 & 0xffffffff) < (uVar3 & 0xffffffff)) {
        Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::resize
                  ((__bitvec_deleter<std::allocator<__bool8>> *)(uVar11 + 0xc),uVar3,0);
        std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::resize
                  ((vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                   (this + 0x18),(ulong)uVar3);
        Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::resize
                  ((__bitvec_deleter<std::allocator<__bool8>> *)(uVar11 + 0x24),uVar3,0);
        Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::resize
                  ((__bitvec_deleter<std::allocator<__bool8>> *)(uVar11 + 0x30),uVar3,0);
        std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::resize
                  ((vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                   (this + 0x3c),(ulong)uVar3);
        Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::resize
                  ((__bitvec_deleter<std::allocator<__bool8>> *)(uVar11 + 0x48),uVar3,0);
      }
      for (uVar12 = 0; (ulonglong)uVar12 < (uVar3 & 0xffffffff); uVar12 = uVar12 + 1) {
        uVar5 = std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::operator[]
                          ((vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)this
                           ,uVar12);
        uVar10 = (**(code **)(*piVar7 + 0x70))(piVar7,uVar1,uVar5);
        Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::operator[]((ulong)a_Stack_b0);
        std::__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>>::operator=
                  (a_Stack_b0,uVar10);
        MapPos::MapPos(aMStack_68);
        uVar10 = (**(code **)(*piVar7 + 0x8c))(piVar7,uVar1,uVar5,aMStack_68);
        Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::operator[]((ulong)a_Stack_a8);
        this_00 = (__bit_reference *)
                  std::__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>>::
                  operator=(a_Stack_a8,uVar10);
        cVar9 = std::__bit_reference::operator_cast_to___bool8(this_00);
        if (cVar9 == '\0') {
          pMVar8 = (MapPos *)
                   std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::
                   operator[]((vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                              (this + 0x18),uVar12);
          MapPos::operator=(pMVar8,(MapPos *)uVar5);
          Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::operator[]((ulong)a_Stack_90);
          Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::operator[]((ulong)a_Stack_98);
          std::__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>>::operator=
                    (a_Stack_98,a_Stack_90);
        }
        else {
          pMVar8 = (MapPos *)
                   std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::
                   operator[]((vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                              (this + 0x18),uVar12);
          MapPos::operator=(pMVar8,aMStack_68);
          uVar10 = (**(code **)(*piVar7 + 0x70))(piVar7,uVar1,aMStack_68);
          Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::operator[]((ulong)a_Stack_a0);
          std::__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>>::operator=
                    (a_Stack_a0,uVar10);
        }
        uVar6 = std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::operator[]
                          ((vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                           (this + 0x3c),uVar12);
        (**(code **)(*piVar7 + 0x98))(piVar7,uVar1,uVar5,uVar6);
        uVar5 = std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::operator[]
                          ((vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                           (this + 0x3c),uVar12);
        uVar10 = (**(code **)(*piVar7 + 0x70))(piVar7,uVar1,uVar5);
        Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::operator[]((ulong)a_Stack_88);
        std::__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>>::operator=
                  (a_Stack_88,uVar10);
      }
    }
    (**(code **)(*piVar2 + 0x60))(piVar2,&local_bc);
  }
  return;
}


