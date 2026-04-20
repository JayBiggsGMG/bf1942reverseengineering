// Original: update
// Cleaned: update
// Address: 0x0825C7B0


/* dice::ref2::world::PhysicsNodeManager::update(float, int, dice::ref2::world::IPhysicsNode*) */

void __thiscall
dice::ref2::world::PhysicsNodeManager::update
          (PhysicsNodeManager *this,float param_1,int param_2,IPhysicsNode *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *local_2c;
  
  (**(code **)(*basicPhysicsSystem + 0xc))(basicPhysicsSystem,param_1);
  if (param_3 == (IPhysicsNode *)0x0) {
    local_2c = (int *)**(int **)(this + 8);
    piVar5 = *(int **)(this + 8);
    if (local_2c != piVar5) {
      do {
        piVar1 = (int *)local_2c[2];
        iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
        if (((*(uint *)(iVar2 + 4) & 1) == 0) &&
           (uVar4 = (**(code **)(*piVar1 + 0xbc))(piVar1), (char)uVar4 == '\0')) {
          (**(code **)(*piVar1 + 0x90))(piVar1,param_1,uVar4,uVar4,piVar5);
        }
        local_2c = (int *)*local_2c;
        piVar5 = *(int **)(this + 8);
      } while (local_2c != piVar5);
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)param_3 + 0x10))(param_3);
    uVar3 = *(uint *)(iVar2 + 4) & 1;
    if ((char)uVar3 == '\0') {
      (**(code **)(*(int *)param_3 + 0x90))(param_3,param_1,uVar3,uVar3);
    }
  }
  return;
}

