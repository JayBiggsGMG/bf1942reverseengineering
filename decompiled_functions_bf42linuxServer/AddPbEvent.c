// Original: AddPbEvent
// Cleaned: AddPbEvent
// Address: 0x080E0B30


/* stPbSv::AddPbEvent(int, int, int, char*, int) */

uint __thiscall
stPbSv::AddPbEvent(stPbSv *this,int param_1,int param_2,int param_3,char *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x13c) == 0) {
    return 0;
  }
  if (*(int *)(this + 0x138) == 0) {
    iVar2 = *(int *)(this + 8);
    if (iVar2 != 0) goto LAB_080e0b80;
  }
  else if (*(int *)(this + 8) != 0) {
    *(undefined4 *)(this + 0x150) = 0;
    *(undefined4 *)(this + 0x14c) = 0;
    dlclose(*(int *)(this + 8));
    *(undefined4 *)(this + 8) = 0;
    return 0;
  }
  uVar1 = LoadServerDll();
  iVar2 = 0;
  if (uVar1 != 0) {
    return (-(uint)(param_1 - 0x71U < 2) ^ 0xffffffff) & uVar1;
  }
LAB_080e0b80:
  uVar1 = (**(code **)(this + 0x14c))(this,param_1,param_2,param_3,param_4,param_5,iVar2,iVar2);
  return uVar1;
}

