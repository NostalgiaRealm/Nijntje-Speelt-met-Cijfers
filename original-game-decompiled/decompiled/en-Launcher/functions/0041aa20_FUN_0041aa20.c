
/* ==== FUN_0041aa20 @ 0041aa20 ==== 
 * signature: uint __register FUN_0041aa20(int param_1, undefined4 param_2, uint param_3)
 * body: 0041aa20-0041aa3f
 */

uint FUN_0041aa20(int param_1,undefined4 param_2,uint param_3)

{
  uint local_8;
  
  local_8 = param_3 & 0xffffff00;
  if (*(short *)(param_1 + 0x5a) != 0) {
    param_1 = (**(code **)(param_1 + 0x58))
                        (*(undefined4 *)(param_1 + 0x5c),param_1,param_2,&local_8);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),(undefined1)local_8);
}


