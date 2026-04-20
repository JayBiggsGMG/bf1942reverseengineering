// Original: createPlayer
// Cleaned: createPlayer
// Address: 0x082683D0


/* dice::ref2::world::PlayerManager::createPlayer(unsigned int, std::string const&, int) */

int * __regparm1
dice::ref2::world::PlayerManager::createPlayer(uint param_1,string *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  string *in_stack_0000000c;
  int in_stack_00000010;
  
  if (in_stack_00000010 < 0) {
    in_stack_00000010 = 0;
    while (param_1 = (**(code **)(*(int *)param_2 + 0x18))
                               (param_2,in_stack_00000010,param_1,param_1), param_1 != 0) {
      in_stack_00000010 = in_stack_00000010 + 1;
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)param_2 + 0x18))(param_2);
    if (iVar1 != 0) {
      return (int *)0x0;
    }
  }
  uVar2 = calcStringHashValueNoCase(in_stack_0000000c);
  uVar3 = Hash<std::string,dice::ref2::world::IPlayer*,dice::ref2::StringHashNoCaseHashFunc>::exists
                    ((Hash<std::string,dice::ref2::world::IPlayer*,dice::ref2::StringHashNoCaseHashFunc>
                      *)(param_2 + 0x14),in_stack_0000000c,uVar2 % *(uint *)(param_2 + 0x18));
  if ((char)uVar3 == '\0') {
    piVar4 = (int *)(**(code **)(*classManager + 0x28))(classManager,param_3,IID_IPlayer,0);
    uVar3 = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))(piVar4,in_stack_0000000c,piVar4,piVar4);
      (**(code **)(*piVar4 + 0x4c))(piVar4,in_stack_00000010);
      (**(code **)(*(int *)param_2 + 0xc))(param_2,piVar4);
      return piVar4;
    }
  }
  (**(code **)(*(int *)param_2 + 0x54))(param_2,0,uVar3,uVar3);
  return (int *)0x0;
}

