/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::load
 * Entry: 003cf0dc
 * Naming: semantic
 */


/* dice::bf::ToneStream::load(std::string const&, __bool8, __bool8) */

undefined8 __thiscall
dice::bf::ToneStream::load
          (ToneStream *this,undefined8 param_2,ToneStream param_3,ToneStream param_4)

{
  int iVar2;
  undefined8 uVar1;
  char cVar4;
  int *piVar3;
  ToneStream TVar5;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  iVar2 = std::string::compare((string *)param_2,"");
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    cVar4 = std::operator==(this + 0x5c,param_2);
    if (((cVar4 == '\0') || (this[0x28] != param_3)) || (this[0x69] != param_4)) {
      if (*(int *)(this + 0x58) == 0) {
        this[0x28] = param_3;
        this[0x69] = param_4;
        if (param_3 == (ToneStream)0x0) {
          piVar3 = (int *)mills::IBuffer2dData::create();
          *(int **)(this + 0x58) = piVar3;
          if (piVar3 == (int *)0x0) {
            return 0;
          }
          cVar4 = (**(code **)(*piVar3 + 8))(piVar3,param_2);
          if (cVar4 == '\0') {
            if (*(int **)(this + 0x58) != (int *)0x0) {
              (**(code **)(**(int **)(this + 0x58) + 4))();
            }
            *(undefined4 *)(this + 0x58) = 0;
            return 0;
          }
          TVar5 = (ToneStream)(**(code **)(**(int **)(this + 0x58) + 0x60))();
          this[0x30] = TVar5;
        }
        else {
          piVar3 = (int *)mills::IBuffer3dData::create();
          *(int **)(this + 0x58) = piVar3;
          if (piVar3 == (int *)0x0) {
            return 0;
          }
          cVar4 = (**(code **)(*piVar3 + 8))(piVar3,param_2);
          if (cVar4 == '\0') {
            if (*(int **)(this + 0x58) != (int *)0x0) {
              (**(code **)(**(int **)(this + 0x58) + 4))();
            }
            *(undefined4 *)(this + 0x58) = 0;
            return 0;
          }
          local_34 = 0.0;
          local_30 = 0.0;
          local_2c = 0.0;
          (**(code **)(*(int *)this + 0x24))(this,&local_34);
          local_40 = 0.0;
          local_3c = 0.0;
          local_38 = 0.0;
          (**(code **)(*(int *)this + 0x2c))(this,&local_40);
          (**(code **)(*(int *)this + 0x30))(0x3ff0000000000000,this);
          (**(code **)(*(int *)this + 0x38))(0x41cdcd6500000000,this);
        }
        std::string::assign((string *)(this + 0x5c),(string *)param_2);
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


