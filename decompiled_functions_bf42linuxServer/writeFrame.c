// Original: writeFrame
// Cleaned: writeFrame
// Address: 0x081B1CA0


/* dice::ref2::world::Camera::writeFrame(float, dice::ref2::Pos3 const&, float) */

void __thiscall
dice::ref2::world::Camera::writeFrame(Camera *this,float param_1,Pos3 *param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = *(int **)(this + 0x1e0);
  if (((int *)*piVar1 == piVar1) || (param_3 + (float)((int *)*piVar1)[5] <= param_1)) {
    iVar2 = *(int *)(param_2 + 4);
    iVar3 = *(int *)param_2;
    iVar4 = *(int *)(param_2 + 8);
    piVar5 = (int *)std::
                    __simple_alloc<std::_List_node<dice::ref2::world::Camera::Frame>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar5 != (int *)0xfffffff8) {
      piVar5[2] = iVar3;
      piVar5[3] = iVar2;
      piVar5[4] = iVar4;
      piVar5[5] = (int)param_1;
    }
    *piVar5 = (int)piVar1;
    piVar5[1] = piVar1[1];
    *(int **)piVar1[1] = piVar5;
    piVar1[1] = (int)piVar5;
  }
  return;
}

