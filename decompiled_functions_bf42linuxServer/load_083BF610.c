// Original: load
// Cleaned: load
// Address: 0x083BF610


/* dice::ref2::geom::SwayerTemplate::load(dice::ref2::io::INonlinearStream*) */

undefined4 __thiscall
dice::ref2::geom::SwayerTemplate::load(SwayerTemplate *this,INonlinearStream *param_1)

{
  size_t in_stack_ffffffdc;
  size_t __nbytes;
  
  io::read((int)param_1,this + 8,in_stack_ffffffdc);
  io::read((int)param_1,this + 0xc,in_stack_ffffffdc);
  io::read((int)param_1,this + 0x10,in_stack_ffffffdc);
  io::read((int)param_1,this + 0x14,in_stack_ffffffdc);
  __nbytes = 8;
  io::read((int)param_1,this + 0x18,8);
  io::read((int)param_1,this + 0x28,__nbytes);
  io::read((int)param_1,this + 0x2c,__nbytes);
  io::read((int)param_1,this + 0x30,__nbytes);
  io::read((int)param_1,this + 0x34,__nbytes);
  io::read((int)param_1,this + 0x35,__nbytes);
  io::read((int)param_1,this + 4,__nbytes);
  (**(code **)(*(int *)this + 8))(this,this + 0x18);
  return 1;
}

