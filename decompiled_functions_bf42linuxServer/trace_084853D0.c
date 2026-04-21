// Original: trace
// Cleaned: trace
// Address: 0x084853D0


/* dice::bf::ai::AIPathfinding::trace(int, dice::ref2::Pos2 const&, dice::ref2::Pos2 const&,
   dice::ref2::Pos2*) */

undefined1 __thiscall
dice::bf::ai::AIPathfinding::trace
          (AIPathfinding *this,int param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)this;
  uVar3 = (**(code **)(*(int *)this + 0x44))(this,param_1);
  uVar2 = (**(code **)(iVar1 + 0x50))(this,param_1,param_2,param_3,uVar3,param_4);
  return uVar2;
}

