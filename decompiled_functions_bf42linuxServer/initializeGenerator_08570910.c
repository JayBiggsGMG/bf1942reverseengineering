// Original: initializeGenerator
// Cleaned: initializeGenerator
// Address: 0x08570910


/* dice::bf::ai::BBFire3d::initializeGenerator(dice::bf::ai::BotMain*, int, bool, bool) */

void __thiscall
dice::bf::ai::BBFire3d::initializeGenerator
          (BBFire3d *this,BotMain *param_1,int param_2,bool param_3,bool param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)param_1;
  iVar2 = (**(code **)(iVar1 + 0xe0))(param_1);
  (**(code **)(iVar1 + 0x7c))(param_1,*(undefined4 *)(*(int *)(this + 8) + iVar2 * 4));
  iVar1 = **(int **)(this + 0xc);
  iVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,param_2,param_2,param_2,param_3,param_4);
  (**(code **)(iVar1 + 0x18))
            (*(undefined4 *)(this + 0xc),param_1,*(undefined4 *)(*(int *)(this + 8) + iVar2 * 4));
  return;
}

