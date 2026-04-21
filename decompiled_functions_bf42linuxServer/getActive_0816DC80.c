// Original: getActive
// Cleaned: getActive
// Address: 0x0816DC80


/* dice::bf::BFSpawnGroup::getActive(bool) const */

undefined4 __regparm1 dice::bf::BFSpawnGroup::getActive(bool param_1)

{
  char cVar1;
  undefined3 in_register_00000001;
  int iVar2;
  BFSpawnPoint *this;
  int *in_stack_00000004;
  bool in_stack_00000008;
  undefined4 *local_14;
  
  if ((char)in_stack_00000004[5] != '\0') {
    iVar2 = (**(code **)(*game + 8))
                      (game,IID_IGameServer,CONCAT31(in_register_00000001,param_1),
                       CONCAT31(in_register_00000001,param_1));
    if (iVar2 == 0) {
      return 1;
    }
    if ((char)in_stack_00000004[5] != '\0') {
      if (in_stack_00000008 == false) {
        cVar1 = *(char *)((int)in_stack_00000004 + 0x26);
      }
      else {
        cVar1 = *(char *)((int)in_stack_00000004 + 0x27);
      }
      if (cVar1 == '\0') {
        for (local_14 = (undefined4 *)in_stack_00000004[6];
            local_14 != (undefined4 *)in_stack_00000004[7]; local_14 = local_14 + 1) {
          this = (BFSpawnPoint *)getBFSpawnPoint((ISpawnPoint *)*local_14);
          cVar1 = BFSpawnPoint::getActive(this,in_stack_00000008,*in_stack_00000004);
          if (cVar1 == '\x01') {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

