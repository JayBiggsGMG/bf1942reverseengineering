// Original: reset
// Cleaned: reset
// Address: 0x0847B4A0


/* dice::bf::ai::AILandingZoneManager::reset() */

undefined4 __thiscall dice::bf::ai::AILandingZoneManager::reset(AILandingZoneManager *this)

{
  string *psVar1;
  AILandingZone *this_00;
  char *pcVar2;
  int iVar3;
  bool bVar4;
  size_t __n;
  undefined4 *puVar5;
  void *__dest;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  
  local_18 = *(undefined4 **)(this + 0x10);
  puVar5 = *(undefined4 **)(this + 0x14);
  if (local_18 != puVar5) {
    do {
      this_00 = (AILandingZone *)*local_18;
      if (this_00 != (AILandingZone *)0x0) {
        AILandingZone::~AILandingZone(this_00);
        operator_delete(this_00);
        puVar5 = *(undefined4 **)(this + 0x14);
      }
      local_18 = local_18 + 1;
    } while (local_18 != puVar5);
  }
  psVar1 = (string *)(this + 0x24);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  __n = strlen("No valid zone is active");
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  pcVar2 = *(char **)(this + 0x24);
  bVar4 = false;
  if (((0 < *(int *)(pcVar2 + -4)) || ("No valid zone is active" < pcVar2)) ||
     (pcVar2 + *(int *)(pcVar2 + -0xc) < "No valid zone is active")) {
    bVar4 = true;
  }
  if (bVar4) {
    iVar3 = *(int *)psVar1;
    std::string::_M_replace_safe<char_const*>
              (psVar1,iVar3,iVar3 + *(int *)(iVar3 + -0xc),"No valid zone is active",
               "No valid zone is active" + __n);
    goto LAB_0847b54d;
  }
  __dest = *(void **)psVar1;
  if ((uint)((int)"No valid zone is active" + -(int)__dest) < __n) {
    if (-(int)__dest != -0x86a721f) {
      memmove(__dest,"No valid zone is active",__n);
      goto LAB_0847b5a8;
    }
  }
  else {
    memcpy(__dest,"No valid zone is active",__n);
LAB_0847b5a8:
    __dest = *(void **)psVar1;
  }
  *(size_t *)((int)__dest + -0xc) = __n;
  *(undefined1 *)(__n + *(int *)psVar1) = std::string::_Rep::_S_terminal;
LAB_0847b54d:
  local_1c = 0;
  if (*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2 == 0) {
    std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>::
    _M_fill_insert((vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>
                    *)(this + 0x10),*(undefined4 *)(this + 0x14),0,&local_1c);
  }
  else {
    std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>::erase
              (local_14,(vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>
                         *)(this + 0x10),*(int *)(this + 0x10),*(undefined4 *)(this + 0x14));
  }
  return 1;
}

