// Original: __copy<dice::anim::CompoundStateInfo_const*,dice::anim::CompoundStateInfo*>
// Cleaned: anim::CompoundStateInfo
// Address: 0x08334900


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::CompoundStateInfo* std::__copy<dice::anim::CompoundStateInfo const*,
   dice::anim::CompoundStateInfo*>(dice::anim::CompoundStateInfo const*,
   dice::anim::CompoundStateInfo const*, dice::anim::CompoundStateInfo*,
   std::random_access_iterator_tag) */

CompoundStateInfo *
std::__copy<dice::anim::CompoundStateInfo_const*,dice::anim::CompoundStateInfo*>
          (undefined4 *param_1,int param_2,CompoundStateInfo *param_3)

{
  string *psVar1;
  int iVar2;
  
  for (iVar2 = param_2 - (int)param_1 >> 3; 0 < iVar2; iVar2 = iVar2 + -1) {
    psVar1 = (string *)(param_3 + 4);
    *(undefined4 *)param_3 = *param_1;
    param_1 = param_1 + 2;
    param_3 = param_3 + 8;
    string::assign(psVar1);
  }
  return param_3;
}

