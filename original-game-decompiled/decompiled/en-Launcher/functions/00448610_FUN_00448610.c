
/* ==== FUN_00448610 @ 00448610 ==== 
 * signature: undefined4 __register FUN_00448610(int param_1)
 * body: 00448610-0044861d
 */

undefined4 FUN_00448610(int param_1)

{
  if (*(int *)(param_1 + 0x44) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x10);
  }
  return 0;
}


