
/* ==== FUN_00443490 @ 00443490 ==== 
 * signature: uint __register FUN_00443490(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00443490-004434b5
 */

uint FUN_00443490(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_8;
  undefined3 uStack_7;
  
  _local_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0x8a) != 0) {
    param_1 = (**(code **)(param_1 + 0x88))(*(undefined4 *)(param_1 + 0x8c),param_2,&local_8);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),local_8);
}


