
/* ==== FUN_00435f84 @ 00435f84 ==== 
 * signature: undefined4 __register FUN_00435f84(int param_1)
 * body: 00435f84-00435f91
 */

undefined4 FUN_00435f84(int param_1)

{
  if (*(int *)(param_1 + 0x6c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x10);
  }
  return 0;
}


