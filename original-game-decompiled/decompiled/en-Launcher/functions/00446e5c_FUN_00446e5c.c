
/* ==== FUN_00446e5c @ 00446e5c ==== 
 * signature: undefined __register FUN_00446e5c(int param_1, undefined4 param_2, undefined4 * param_3, undefined1 param_4)
 * body: 00446e5c-00446e9a
 */

void FUN_00446e5c(int param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_14 = *param_3;
  uStack_10 = param_3[1];
  uStack_c = param_3[2];
  uStack_8 = param_3[3];
  if (*(short *)(param_1 + 0x92) != 0) {
    (**(code **)(param_1 + 0x90))
              (*(undefined4 *)(param_1 + 0x94),param_1,param_2,
               CONCAT31((int3)((uint)&local_14 >> 8),param_4),&local_14);
  }
  return;
}


