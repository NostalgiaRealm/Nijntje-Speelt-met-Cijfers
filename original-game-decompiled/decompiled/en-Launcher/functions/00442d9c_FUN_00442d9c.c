
/* ==== FUN_00442d9c @ 00442d9c ==== 
 * signature: uint __register FUN_00442d9c(int param_1, undefined4 param_2, uint param_3)
 * body: 00442d9c-00442db8
 */

uint FUN_00442d9c(int param_1,undefined4 param_2,uint param_3)

{
  uint local_8;
  
  local_8 = param_3 & 0xffffff00;
  if (*(short *)(param_1 + 0x4a) != 0) {
    param_1 = (**(code **)(param_1 + 0x48))(*(undefined4 *)(param_1 + 0x4c),param_2,&local_8);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),(undefined1)local_8);
}


