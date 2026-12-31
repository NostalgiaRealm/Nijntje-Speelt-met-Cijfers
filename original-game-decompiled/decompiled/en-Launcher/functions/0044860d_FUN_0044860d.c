
/* ==== FUN_0044860d @ 0044860d ==== 
 * signature: undefined4 __register FUN_0044860d(int param_1)
 * body: 0044860d-0044860f
 */

undefined4 FUN_0044860d(int param_1)

{
  if (*(int *)(param_1 + 0x44) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x10);
  }
  return 0;
}


