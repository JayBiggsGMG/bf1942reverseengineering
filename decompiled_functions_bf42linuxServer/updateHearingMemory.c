// Original: updateHearingMemory
// Cleaned: updateHearingMemory
// Address: 0x0852B150


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::updateHearingMemory(double const&) */

void __thiscall dice::bf::ai::BotMain::updateHearingMemory(BotMain *this,double *param_1)

{
  float fVar1;
  double dVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  Information *pIVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  Information *pIVar12;
  longdouble lVar13;
  longdouble lVar14;
  longdouble lVar15;
  longdouble lVar16;
  uint uVar17;
  pair *ppVar18;
  undefined4 in_stack_fffffe5c;
  ushort uVar20;
  Information *pIVar19;
  Information *pIVar21;
  uint local_188;
  float local_174;
  uint *local_170;
  float local_16c;
  uint *local_168;
  float local_164;
  uint *local_160;
  int *local_15c;
  _List_node *local_14c;
  int local_13c;
  
  uVar20 = (ushort)((uint)in_stack_fffffe5c >> 0x10);
  lVar13 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
  dVar2 = *param_1;
  uVar7 = std::
          __distance<std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>const&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>const*>>
                    (**(undefined4 **)(this + 0xe0),*(undefined4 **)(this + 0xe0),
                     (uint)uVar20 << 0x10);
  lVar14 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  lVar15 = (longdouble)_DAT_08674bc8;
  fVar1 = *(float *)(this + 0x118);
  local_188 = 0;
  do {
    if ((uVar7 <= local_188) ||
       (lVar16 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance),
       (longdouble)(double)(lVar13 + (longdouble)dVar2) <= lVar16)) {
      std::
      _List_base<dice::bf::ai::Bot::SoundEmittingObject*,std::allocator<dice::bf::ai::Bot::SoundEmittingObject*>>
      ::clear((_List_base<dice::bf::ai::Bot::SoundEmittingObject*,std::allocator<dice::bf::ai::Bot::SoundEmittingObject*>>
               *)(this + 0xe8));
      local_15c = (int *)**(int **)(this + 0xe0);
      local_14c = *(_List_node **)(this + 0xe0);
      if ((_List_node *)local_15c != local_14c) {
        do {
          piVar5 = local_15c;
          local_13c = *(int *)(this + 0xe8);
          piVar10 = (int *)std::
                           __simple_alloc<std::_List_node<dice::bf::ai::Bot::SoundEmittingObject*>,std::__default_alloc_template<true,0>>
                           ::allocate(1);
          if (piVar10 != (int *)0xfffffff8) {
            piVar10[2] = piVar5[3];
          }
          *piVar10 = local_13c;
          piVar10[1] = *(int *)(local_13c + 4);
          **(int **)(local_13c + 4) = (int)piVar10;
          *(int **)(local_13c + 4) = piVar10;
          local_15c = (int *)*local_15c;
          local_14c = *(_List_node **)(this + 0xe0);
        } while ((_List_node *)local_15c != local_14c);
      }
      return;
    }
    local_15c = (int *)**(int **)(this + 0xe0);
    puVar3 = *(uint **)((int)local_15c + 0xc);
    local_14c = (_List_node *)**(undefined4 **)(this + 0xe0);
    pIVar19 = *(Information **)(local_14c + 4);
    puVar4 = *(undefined4 **)local_14c;
    *(undefined4 **)pIVar19 = puVar4;
    puVar4[1] = pIVar19;
    uVar17 = 1;
    pIVar21 = pIVar19;
    std::
    __simple_alloc<std::_List_node<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>,std::__default_alloc_template<true,0>>
    ::deallocate(local_14c,1);
    pIVar12 = (Information *)*informationManager;
    uVar11 = *puVar3 & 0xffff;
    pIVar8 = pIVar12;
    if (uVar11 == 0) {
LAB_0852b282:
      pIVar12 = (Information *)0x0;
    }
    else {
      pIVar8 = (Information *)(uint)*(ushort *)(pIVar12 + uVar11 * 8 + -2);
      if (pIVar8 != (Information *)(*puVar3 >> 0x10)) goto LAB_0852b282;
      pIVar12 = *(Information **)(pIVar12 + uVar11 * 8 + -8);
    }
    local_15c = puVar4;
    if (pIVar12 == (Information *)0x0) {
LAB_0852b2c4:
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>>
      ::erase((uint *)(this + 0xd4));
      MemoryPool::deallocate((MemoryPool *)Bot::SoundEmittingObject::s_pool,puVar3,0x18);
    }
    else {
      if (lVar15 <= lVar14 - (longdouble)fVar1) {
        uVar17 = *puVar3;
        pIVar19 = pIVar12;
        cVar6 = soundPerceptionCalculation(this,uVar17,pIVar12);
        pIVar21 = pIVar8;
        if (cVar6 == '\0') goto LAB_0852b295;
        *(undefined1 *)(puVar3 + 4) = 1;
        lVar16 = (longdouble)
                 (**(code **)(*IAITimer::instance + 8))(IAITimer::instance,uVar17,pIVar19,pIVar8);
        puVar3[5] = (uint)(float)lVar16;
        puVar9 = (uint *)(**(code **)(**(int **)(pIVar12 + 0x20) + 0x1c))(*(int **)(pIVar12 + 0x20))
        ;
        uVar17 = puVar9[1];
        uVar11 = puVar9[2];
        puVar3[1] = *puVar9;
        puVar3[3] = uVar11;
        puVar3[2] = uVar17;
        lVar16 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        (**(code **)(*(int *)pIVar12 + 0x10))(pIVar12,(float)lVar16,0x3f000000);
        lVar16 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        local_164 = (float)lVar16;
        local_14c = *(_List_node **)(this + 0xe0);
        ppVar18 = (pair *)&local_164;
        local_160 = puVar3;
      }
      else {
LAB_0852b295:
        if ((char)puVar3[4] == '\0') {
          lVar16 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
          if ((longdouble)_DAT_086644b4 < lVar16 - (longdouble)(float)puVar3[5]) goto LAB_0852b2c4;
          lVar16 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
          ppVar18 = (pair *)&local_16c;
          local_16c = (float)lVar16;
          local_14c = *(_List_node **)(this + 0xe0);
          local_168 = puVar3;
        }
        else {
          *(undefined1 *)(puVar3 + 4) = 0;
          lVar16 = (longdouble)
                   (**(code **)(*IAITimer::instance + 8))(IAITimer::instance,uVar17,pIVar19,pIVar21)
          ;
          piVar5 = IAITimer::instance;
          puVar3[5] = (uint)(float)lVar16;
          lVar16 = (longdouble)(**(code **)(*piVar5 + 8))(piVar5);
          ppVar18 = (pair *)&local_174;
          local_174 = (float)lVar16;
          local_14c = *(_List_node **)(this + 0xe0);
          local_170 = puVar3;
        }
      }
      local_15c = (int *)std::
                         list<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
                         ::_M_create_node((list<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::allocator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>>
                                           *)(this + 0xe0),ppVar18);
      *local_15c = (int)local_14c;
      local_15c[1] = *(undefined4 *)(local_14c + 4);
      **(undefined4 **)(local_14c + 4) = local_15c;
      *(int **)(local_14c + 4) = local_15c;
    }
    local_188 = local_188 + 1;
  } while( true );
}

