// Original: initializeGenerator
// Cleaned: initializeGenerator
// Address: 0x085751A0


/* dice::bf::ai::BBFireLargeBore::initializeGenerator(dice::bf::ai::BotMain*, int, bool, bool, bool)
    */

void __thiscall
dice::bf::ai::BBFireLargeBore::initializeGenerator
          (BBFireLargeBore *this,BotMain *param_1,int param_2,bool param_3,bool param_4,bool param_5
          )

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  iVar1 = *(int *)param_1;
  iVar3 = (**(code **)(iVar1 + 0xe0))(param_1);
  (**(code **)(iVar1 + 0x7c))(param_1,*(undefined4 *)(*(int *)(this + 8) + iVar3 * 4));
  piVar2 = *(int **)(this + 0xc);
  uVar5 = (**(code **)(*piVar2 + 0x1c))(piVar2);
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  if (iVar3 == 2) {
    (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar4,uVar4,param_2,param_3,param_4,param_5,iVar1)
    ;
    BBPFire2d::init(*(BBPFire2d **)(this + 0xc),(EVP_PKEY_CTX *)param_1);
  }
  else {
    iVar1 = *piVar2;
    iVar3 = (**(code **)(*(int *)param_1 + 0xe0))
                      (param_1,param_2,param_2,param_2,param_3,param_4,iVar3,iVar3);
    (**(code **)(iVar1 + 0x18))(piVar2,param_1,*(undefined4 *)(*(int *)(this + 8) + iVar3 * 4));
  }
  return;
}

