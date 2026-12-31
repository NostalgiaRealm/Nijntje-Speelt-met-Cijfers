
/* ==== FUN_0041db98 @ 0041db98 ==== 
 * signature: undefined4 __register FUN_0041db98(int param_1)
 * body: 0041db98-0041dba5
 */

undefined4 FUN_0041db98(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x10) + 8);
  }
  return 0;
}


