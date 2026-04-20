/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::ApplyStateBlock
 * Entry: 0001a9e0
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::ApplyStateBlock(unsigned long) */

undefined8 __thiscall
IDirect3DDevice8_Mac::ApplyStateBlock(IDirect3DDevice8_Mac *this,ulong param_1)

{
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if (param_1 == 1) {
    (**(code **)(*(int *)this + 0x9c))(this,0x100,&DAT_007e3f10);
    (**(code **)(*(int *)this + 0x9c))(this,2,&DAT_007e3f10);
    _glMatrixMode(0x1701);
    _glLoadIdentity();
    uStack_24 = *(undefined4 *)(this + 0x20);
    uStack_1c = *(undefined4 *)(this + 0x24);
    local_28 = 0x43300000;
    local_20 = 0x43300000;
    _glOrtho(0.0,(double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0,0.0,
             (double)CONCAT44(0x43300000,uStack_1c) - 4503599627370496.0,-1.0,1.0);
    _glScalef(0x3ff0000000000000,0xbff0000000000000,0x3ff0000000000000);
    uStack_14 = *(undefined4 *)(this + 0x24);
    local_18 = 0x43300000;
    _glTranslatef(0,-(double)(float)((double)CONCAT44(0x43300000,uStack_14) - 4503599627370496.0),0)
    ;
    local_40 = 0;
    local_30 = 0x3f800000;
    local_38 = *(undefined8 *)(this + 0x20);
    (**(code **)(*(int *)this + 0xa8))(this,&local_40);
  }
  else if (param_1 == 2) {
    (**(code **)(*(int *)this + 0xd0))(this,0x1b,0);
    (**(code **)(*(int *)this + 0xd0))(this,0x19,8);
    (**(code **)(*(int *)this + 0xd0))(this,0x18,0);
    (**(code **)(*(int *)this + 0xd0))(this,0xf,0);
    (**(code **)(*(int *)this + 0xd0))(this,0x8b,0);
    (**(code **)(*(int *)this + 0xd0))(this,0x16,3);
    (**(code **)(*(int *)this + 0xd0))(this,0x14,1);
    (**(code **)(*(int *)this + 0xd0))(this,0x89,1);
    (**(code **)(*(int *)this + 0xd0))(this,0x13,2);
    (**(code **)(*(int *)this + 0xd0))(this,0x3c,0xffffffffffffffff);
    (**(code **)(*(int *)this + 0xd0))(this,7,1);
    (**(code **)(*(int *)this + 0xd0))(this,0x17,4);
    (**(code **)(*(int *)this + 0xd0))(this,0xe,1);
    (**(code **)(*(int *)this + 0x104))(this,0,1,4);
    (**(code **)(*(int *)this + 0x104))(this,0,2,2);
    (**(code **)(*(int *)this + 0x104))(this,0,3,0);
    (**(code **)(*(int *)this + 0x104))(this,0,4,4);
    (**(code **)(*(int *)this + 0x104))(this,0,5,2);
    (**(code **)(*(int *)this + 0x104))(this,0,6,0);
    (**(code **)(*(int *)this + 0x104))(this,1,1,1);
    (**(code **)(*(int *)this + 0x104))(this,1,4,1);
  }
  else {
    StateBlock_ApplyBlock(this,param_1);
  }
  return 0;
}


