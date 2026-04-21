/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4anim21AnimationStateMachine9copyStateESsRKSsS4_fS4_f
 * Entry: 003a68fc
 * Naming: semantic
 */


void __ZN4dice4anim21AnimationStateMachine9copyStateESsRKSsS4_fS4_f
               (undefined8 param_1,undefined8 param_2,AnimationStateMachine *param_3,string *param_4
               ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  AnimationState *pAVar1;
  AnimationState *this;
  ulonglong uVar2;
  char cVar4;
  int iVar3;
  string *psVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  undefined8 uVar9;
  uint local_70;
  AnimationStateMachine *local_6c;
  string asStack_68 [12];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  std::string::string(asStack_68,param_4);
  cVar4 = std::operator==(param_5,asStack_68);
  if (cVar4 == '\0') {
    pAVar1 = *(AnimationState **)(param_3 + 0x428);
    if (pAVar1 == (AnimationState *)0x0) {
      std::string::~string(asStack_68);
    }
    else {
      std::string::assign(param_4,(string *)(pAVar1 + 0x100));
      cVar4 = __ZN4dice4anim16replaceSubStringERSsRKSsS4_(param_4,param_5,asStack_68);
      if (cVar4 == '\0') {
        std::string::~string(asStack_68);
      }
      else {
        iVar3 = dice::anim::AnimationStateMachine::findState(param_3,param_4,0);
        if (iVar3 == -1) {
          dice::anim::AnimationStateMachine::createState(param_3,param_4);
          dice::anim::AnimationState::copyStateData(*(AnimationState **)(param_3 + 0x428),pAVar1);
          for (uVar6 = (ulonglong)*(uint *)(*(int *)(param_3 + 0x428) + 0xf0);
              iVar3 = *(int *)(param_3 + 0x428),
              (uVar6 & 0xffffffff) !=
              (ulonglong)(uint)(*(int *)(iVar3 + 0xf0) + *(int *)(iVar3 + 0xf4) * 0x28);
              uVar6 = uVar6 + 0x28) {
            __ZN4dice4anim16replaceSubStringERSsRKSsS4_(uVar6 + 0x1c,param_5,asStack_68);
          }
          uVar6 = (ulonglong)*(uint *)(iVar3 + 0xe4);
          while( true ) {
            iVar3 = *(int *)(param_3 + 0x428);
            if ((uVar6 & 0xffffffff) ==
                ((ulonglong)*(uint *)(iVar3 + 0xe4) +
                 ((ulonglong)*(uint *)(iVar3 + 0xe8) & 0xfffffff) * 0x10 & 0xffffffff)) break;
            __ZN4dice4anim16replaceSubStringERSsRKSsS4_(uVar6 + 4,param_5,asStack_68);
            uVar6 = uVar6 + 0x10;
          }
          __ZN4dice4anim16replaceSubStringERSsRKSsS4_(iVar3 + 0x34,param_5,asStack_68);
          __ZN4dice4anim16replaceSubStringERSsRKSsS4_
                    ((ulonglong)*(uint *)(param_3 + 0x428) + 0xcc,param_5,asStack_68);
          iVar3 = 0;
          lVar7 = 0;
          do {
            __ZN4dice4anim16replaceSubStringERSsRKSsS4_
                      ((ulonglong)*(uint *)(param_3 + 0x428) + lVar7 + 0x124,param_5,asStack_68);
            lVar7 = lVar7 + 0xc;
            iVar3 = iVar3 + 1;
          } while (iVar3 < 2);
          for (uVar8 = 0; (uVar8 < *(uint *)(pAVar1 + 0x110) && ((int)uVar8 < 2)); uVar8 = uVar8 + 1
              ) {
            local_5c = 0;
            uVar9 = 0x3ff0000000000000;
            local_58 = 0;
            local_54 = 0;
            if (*(int *)(pAVar1 + 0x110) == 1) {
              if (((ulonglong)(byte)*param_4 << 0x20) >> 0x27 == 0) {
                psVar5 = param_4 + 1;
              }
              else {
                psVar5 = *(string **)(param_4 + 8);
              }
              iVar3 = _strnicmp("ub_",psVar5,3);
              if (iVar3 == 0) goto LAB_003a6b54;
              psVar5 = *(string **)(*(int *)(pAVar1 + 0x10c) + uVar8 * 0xc);
              uVar9 = param_2;
              if (psVar5 != (string *)0x0) {
                std::string::assign((string *)&local_5c,psVar5);
              }
              __ZN4dice4anim16replaceSubStringERSsRKSsS4_(&local_5c,param_5,param_8);
            }
            else {
LAB_003a6b54:
              if (uVar8 == 0) {
                uVar9 = param_1;
              }
              if (uVar8 == 1) {
                uVar9 = param_2;
              }
              psVar5 = *(string **)(*(int *)(pAVar1 + 0x10c) + uVar8 * 0xc);
              if (psVar5 != (string *)0x0) {
                std::string::assign((string *)&local_5c,psVar5);
              }
              if (uVar8 == 0) {
                __ZN4dice4anim16replaceSubStringERSsRKSsS4_(&local_5c,param_5,param_6);
              }
              else {
                __ZN4dice4anim16replaceSubStringERSsRKSsS4_(&local_5c,param_5,param_8);
              }
            }
            dice::anim::AnimationState::addAnimation
                      (uVar9,*(undefined4 *)(param_3 + 0x428),&local_5c);
            std::string::~string((string *)&local_5c);
          }
          if ((*(int *)(*(int *)(param_3 + 0x428) + 0x110) == 0) && (*(int *)(pAVar1 + 0x110) != 0))
          {
            __ZNKSt14__tree_deleterISt4pairIKSsiENSt18__map_do_transformISsiN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSM_18__generic_iteratorILu7__bool80EEERKT_
                      (&local_6c,param_3 + 0x41c,param_4);
            if (local_6c != param_3 + 0x420) {
              __ZNSt14__tree_deleterISt4pairIKSsiENSt18__map_do_transformISsiN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE5eraseENSM_18__generic_iteratorILu7__bool81EEE
                        (param_3 + 0x41c,local_6c);
            }
            this = *(AnimationState **)(param_3 + 0x428);
            if (this != (AnimationState *)0x0) {
              dice::anim::AnimationState::~AnimationState(this);
              operator_delete(this);
            }
            local_70 = local_70 & 0xffffff;
            uVar6 = (ulonglong)*(uint *)(param_3 + 0x14) - 1;
            uVar2 = (ulonglong)*(uint *)(param_3 + 0x14);
            if (uVar2 < (uVar6 & 0xffffffff)) {
              std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                        (param_3 + 0x10,uVar6 - uVar2,local_70);
            }
            else if ((uVar6 & 0xffffffff) < uVar2) {
              *(int *)(param_3 + 0x14) = (int)uVar6;
            }
          }
          *(AnimationState **)(param_3 + 0x428) = pAVar1;
          std::string::~string(asStack_68);
        }
        else {
          std::string::~string(asStack_68);
        }
      }
    }
  }
  else {
    std::string::~string(asStack_68);
  }
  return;
}


