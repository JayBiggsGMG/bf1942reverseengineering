// Original: setInputId
// Cleaned: setInputId
// Address: 0x0821E720


/* dice::ref2::world::LodObject::setInputId(char) */

void __thiscall dice::ref2::world::LodObject::setInputId(LodObject *this,char param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  BPlayerObject<dice::ref2::world::IPlayerObject> *pBVar6;
  int iVar7;
  undefined4 extraout_ECX;
  BPlayerObject<dice::ref2::world::IPlayerObject> *this_00;
  undefined4 unaff_ESI;
  
  this_00 = (BPlayerObject<dice::ref2::world::IPlayerObject> *)(this + 4);
  BPlayerObject<dice::ref2::world::IPlayerObject>::setInputId(this_00,param_1);
  piVar3 = (int *)(**(code **)(**(int **)(this + 0x50) + 8))
                            (*(int **)(this + 0x50),IID_ILodObjectTemplate);
  piVar4 = *(int **)(this + 0x10c);
  if (piVar4 != *(int **)(this + 0x110)) {
    do {
      pBVar6 = IID_IPlayerObject;
      piVar1 = (int *)*piVar4;
      piVar5 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject,unaff_ESI,unaff_ESI);
        this_00 = pBVar6;
      }
      while (piVar5 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar5 + 0xa8))(piVar5);
        if (-1 < cVar2) {
          cVar2 = (**(code **)(*piVar5 + 0xa8))(piVar5);
          this_00 = (BPlayerObject<dice::ref2::world::IPlayerObject> *)(int)cVar2;
          pBVar6 = (BPlayerObject<dice::ref2::world::IPlayerObject> *)
                   (**(code **)(*piVar3 + 0x14))(piVar3);
          if (this_00 < pBVar6) {
            this_00 = (BPlayerObject<dice::ref2::world::IPlayerObject> *)*piVar3;
            cVar2 = (**(code **)(*piVar5 + 0xa8))(piVar5);
            iVar7 = (**(code **)(this_00 + 0x18))(piVar3,(int)cVar2);
            if (iVar7 < 0) {
              (**(code **)(*piVar5 + 0xa4))(piVar5,(int)param_1,extraout_ECX,extraout_ECX);
            }
            else {
              (**(code **)(*piVar5 + 0xa4))(piVar5,(int)(char)iVar7,this_00,this_00);
            }
          }
        }
        piVar1 = (int *)piVar5[0x15];
        piVar5 = (int *)0x0;
        if (piVar1 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject,this_00,this_00);
        }
      }
      piVar4 = piVar4 + 1;
      unaff_ESI = 0;
    } while (piVar4 != *(int **)(this + 0x110));
  }
  return;
}

