
/* ==== FUN_00448628 @ 00448628 ==== 
 * signature: undefined4 __register FUN_00448628(int param_1)
 * body: 00448628-00448635
 */

undefined4 FUN_00448628(int param_1)

{
  if (*(int *)(param_1 + 0x5c) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x5c) + 8);
}


