// Original: checkTransitions
// Cleaned: checkTransitions
// Address: 0x08331160


/* dice::anim::AnimationState::checkTransitions(dice::ref2::io::PlayerInput const&, float&, float&,
   float&, float) */

int dice::anim::AnimationState::checkTransitions
              (PlayerInput *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  string *psVar1;
  float fVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  size_t __n;
  int iVar10;
  void *__dest;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int local_168;
  
  *param_3 = *(float *)(param_1 + 200);
  *param_4 = *(float *)(param_1 + 0xcc);
  *(undefined4 *)param_5 = *(undefined4 *)(param_1 + 0xd0);
  iVar8 = checkTransitions(param_5);
  iVar11 = *(int *)(param_1 + 0xe0);
  iVar10 = *(int *)(param_1 + 0xe4);
  if (iVar11 != iVar10) {
    do {
      if (*(int *)(iVar11 + 0x18) != -2) {
        iVar10 = *(int *)(iVar11 + 0x18) + 1;
        if (iVar10 == 0) {
          iVar12 = iVar11 + 0x1c;
          uVar13 = 1;
          uVar9 = AnimationStateMachine::findState(*(string **)(param_1 + 0x28),SUB41(iVar12,0));
          *(undefined4 *)(iVar11 + 0x18) = uVar9;
          if (*(int *)(iVar11 + 0x18) == -1) {
            *(undefined4 *)(iVar11 + 0x18) = 0xfffffffe;
          }
          psVar1 = (string *)(iVar11 + 0x1c);
          __n = strlen("");
          if (std::string::_Rep::_S_max_size < __n) {
            std::__throw_length_error("basic_string::assign");
          }
          puVar4 = *(undefined1 **)(iVar11 + 0x1c);
          bVar6 = false;
          if (((0 < *(int *)(puVar4 + -4)) || (&DAT_08663f96 < puVar4)) ||
             (puVar4 + *(int *)(puVar4 + -0xc) < &DAT_08663f96)) {
            bVar6 = true;
          }
          if (bVar6) {
            iVar5 = *(int *)psVar1;
            std::string::_M_replace_safe<char_const*>
                      (psVar1,iVar5,iVar5 + *(int *)(iVar5 + -0xc),&DAT_08663f96,&DAT_08663f96 + __n
                       ,iVar12,uVar13,iVar10);
          }
          else {
            __dest = *(void **)psVar1;
            if ((uint)((int)&DAT_08663f96 + -(int)__dest) < __n) {
              if (-(int)__dest != -0x8663f96) {
                memmove(__dest,&DAT_08663f96,__n);
                goto LAB_08331381;
              }
            }
            else {
              memcpy(__dest,&DAT_08663f96,__n);
LAB_08331381:
              __dest = *(void **)psVar1;
            }
            *(size_t *)((int)__dest + -0xc) = __n;
            *(undefined1 *)(__n + *(int *)psVar1) = std::string::_Rep::_S_terminal;
          }
        }
        iVar10 = -1;
        local_168 = 0;
        iVar12 = iVar11;
        do {
          uVar3 = *(uint *)(iVar11 + local_168 * 4);
          if (uVar3 == 0xffffffff) break;
          bVar7 = 0;
          if (uVar3 < 0x37) {
            bVar7 = (byte)uVar3 & 0x1f;
            bVar7 = (byte)((uint)param_2[0x37] >> bVar7) |
                    (byte)((int)param_2[0x38] << 0x20 - bVar7);
            if ((uVar3 & 0x20) != 0) {
              bVar7 = (byte)((uint)param_2[0x38] >> ((byte)uVar3 & 0x1f));
            }
            bVar7 = bVar7 & 1;
          }
          fVar2 = 0.0;
          if (bVar7 != 0) {
            fVar2 = param_2[uVar3];
          }
          if ((fVar2 < *(float *)(iVar12 + 8)) || (*(float *)(iVar12 + 0xc) < fVar2)) {
            iVar10 = -1;
            break;
          }
          iVar10 = *(int *)(iVar11 + 0x18);
          local_168 = local_168 + 1;
          iVar12 = iVar12 + 8;
        } while (local_168 < 2);
        if (iVar10 != -1) {
          return iVar10;
        }
        iVar10 = *(int *)(param_1 + 0xe4);
      }
      iVar11 = iVar11 + 0x20;
    } while (iVar11 != iVar10);
  }
  return iVar8;
}

