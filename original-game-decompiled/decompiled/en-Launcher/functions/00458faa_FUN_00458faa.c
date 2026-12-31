
/* ==== FUN_00458faa @ 00458faa ==== 
 * signature: undefined4 __register FUN_00458faa(int param_1)
 * body: 00458faa-00458fab
 */

undefined4 FUN_00458faa(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))();
    return uVar1;
  }
  if (*(char *)(param_1 + 0x43) == '\0') {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc);
  }
  else {
    FUN_00458550(param_1);
    uVar1 = *(undefined4 *)(param_1 + 0x34);
  }
  return uVar1;
}


