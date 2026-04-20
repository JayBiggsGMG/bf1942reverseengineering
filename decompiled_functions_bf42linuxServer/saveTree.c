// Original: saveTree
// Cleaned: saveTree
// Address: 0x08196340


/* dice::ref2::world::BinTreeCuller::saveTree(dice::ref2::io::INonlinearStream*,
   dice::ref2::world::BinTreeCuller::Node*, int&) */

void __thiscall
dice::ref2::world::BinTreeCuller::saveTree
          (BinTreeCuller *this,INonlinearStream *param_1,Node *param_2,int *param_3)

{
  size_t in_ECX;
  size_t extraout_ECX;
  size_t sVar1;
  int iVar2;
  
  for (; iVar2 = *(int *)param_2, iVar2 != 0; param_2 = *(Node **)(param_2 + 4)) {
    io::write((int)param_1,(void *)0xffffffff,in_ECX);
    sVar1 = 0xc;
    (**(code **)(*(int *)param_1 + 0x10))(param_1,param_2 + 0xc,0xc,in_ECX);
    io::write((int)param_1,*(void **)(param_2 + 0x18),sVar1);
    saveTree(this,param_1,*(Node **)param_2,param_3);
    in_ECX = extraout_ECX;
  }
  io::write((int)param_1,(void *)*param_3,0);
  sVar1 = 0xc;
  (**(code **)(*(int *)param_1 + 0x10))(param_1,param_2 + 0xc,0xc,iVar2);
  io::write((int)param_1,*(void **)(param_2 + 0x18),sVar1);
  *param_3 = *param_3 + 1;
  return;
}

